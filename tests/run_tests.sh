#!/bin/bash
# push_swap test scripti. Teslim edilmez, puanlanmaz; kendi kontrolunuz icin.
# Kullanim: ./tests/run_tests.sh [checker yolu] [her boyut icin deneme sayisi]
# Ornek:    ./tests/run_tests.sh ./checker_linux 20

PS=./push_swap
CHECKER=${1:-./checker_linux}
RUNS=${2:-20}
VALID_OPS="^(sa|sb|ss|pa|pb|ra|rb|rr|rra|rrb|rrr)$"

if [ ! -x "$PS" ]; then echo "Once make calistirin ($PS yok)."; exit 1; fi
if [ ! -x "$CHECKER" ]; then
	echo "Checker bulunamadi: $CHECKER (intra'daki proje kaynaklarindan indirin, chmod +x)"
	exit 1
fi

rand_list() {
	shuf -i 0-1000000 -n "$1" | awk '{printf "%d ", $1 - 500000}'
}

# Neredeyse sirali liste: sirali 0..n-1, sonra rastgele birkac takas.
near_sorted() {
	seq 0 $(($1 - 1)) | awk -v s="$2" 'BEGIN{srand()} {a[NR]=$1}
		END{for(k=0;k<s;k++){i=int(rand()*NR)+1;j=int(rand()*NR)+1;t=a[i];a[i]=a[j];a[j]=t}
		for(i=1;i<=NR;i++) printf "%d ", a[i]}'
}

band() {
	local n=$1 v=$2
	if [ "$n" -eq 100 ]; then
		if [ "$v" -lt 700 ]; then echo "excellent"; elif [ "$v" -lt 1500 ]; then echo "good"
		elif [ "$v" -lt 2000 ]; then echo "pass"; else echo "FAIL"; fi
	elif [ "$n" -eq 500 ]; then
		if [ "$v" -lt 5500 ]; then echo "excellent"; elif [ "$v" -lt 8000 ]; then echo "good"
		elif [ "$v" -lt 12000 ]; then echo "pass"; else echo "FAIL"; fi
	else echo "-"; fi
}

# bench <flag> <n> [gen]: gen = rand (varsayilan) veya near
bench() {
	local flag=$1 n=$2 gen=${3:-rand} max=0 sum=0 ko=0 bad=0 arg res ops out i
	for ((i = 0; i < RUNS; i++)); do
		if [ "$gen" = near ]; then arg=$(near_sorted "$n" 3); else arg=$(rand_list "$n"); fi
		out=$($PS $flag $arg 2>/dev/null)
		res=$(if [ -n "$out" ]; then printf "%s\n" "$out"; fi | $CHECKER $arg)
		ops=$(printf "%s" "$out" | grep -c .)
		if [ -n "$out" ] && printf "%s\n" "$out" | grep -Eqv "$VALID_OPS"; then bad=$((bad + 1)); fi
		[ "$res" != "OK" ] && ko=$((ko + 1))
		[ "$ops" -gt "$max" ] && max=$ops
		sum=$((sum + ops))
	done
	printf "%-11s %-5s n=%-4s KO=%-3s bad_line=%-3s max=%-6s avg=%-6s band(max)=%s\n" \
		"$flag" "$gen" "$n" "$ko" "$bad" "$max" "$((sum / RUNS))" "$(band "$n" "$max")"
}

expect_error() {
	local out err
	out=$($PS "$@" 2>/dev/null)
	err=$($PS "$@" 2>&1 >/dev/null)
	if [ -z "$out" ] && [ "$err" = "Error" ]; then echo "PASS error: $*"
	else echo "FAIL error: [$*] stdout='$out' stderr='$err'"; fi
}

expect_silent() {
	local out
	out=$($PS "$@" 2>&1)
	if [ -z "$out" ]; then echo "PASS silent: $*"
	else echo "FAIL silent: [$*] cikti='$out'"; fi
}

echo "== Hata durumlari =="
expect_error 1 2 a
expect_error --adaptive 0 one 2 3
expect_error --simple 3 2 3
expect_error 2147483648
expect_error -2147483649
expect_error 1 "" 2
expect_error - 1
expect_error + 1
expect_error 1-2

echo "== Sessiz kalmasi gerekenler =="
expect_silent
expect_silent 42
expect_silent 1 2 3 4 5
expect_silent --simple 1 2 3

echo "== --bench sadece stderr'e, sadece flag varken =="
ARG=$(rand_list 50)
if $PS $ARG 2>&1 >/dev/null | grep -q .; then echo "FAIL: --bench yokken stderr'e bir sey yaziliyor"
else echo "PASS: --bench yokken stderr bos"; fi
if $PS --bench $ARG 2>/dev/null | grep -Eqv "$VALID_OPS"; then echo "FAIL: --bench ile stdout'ta operasyon olmayan satir var"
else echo "PASS: --bench ile stdout sadece operasyon"; fi
if $PS --bench $ARG 2>&1 >/dev/null | grep -q .; then echo "PASS: --bench raporu stderr'de:"; $PS --bench $ARG 2>&1 >/dev/null | sed 's/^/      /'
else echo "FAIL: --bench raporu stderr'de yok"; fi

echo "== Her strateji, her boyut (subject: her flag her girdide calismali) =="
for flag in --simple --medium --complex --adaptive; do
	for n in 3 5 100 500; do bench "$flag" "$n"; done
done

echo "== Adaptive, neredeyse sirali girdi (dusuk disorder rejimi) =="
bench --adaptive 100 near
bench --adaptive 500 near

echo "== Bellek =="
if command -v valgrind > /dev/null; then
	for a in "3 2 1" "--bench 5 1 4 2 3" "1 2 a" "--complex 9 8 7 6 5 4 3 2 1 0"; do
		if valgrind --leak-check=full --error-exitcode=42 -q $PS $a > /dev/null 2>&1; [ $? -eq 42 ]; then
			echo "FAIL leak/hata: $a"
		else
			echo "PASS valgrind: $a"
		fi
	done
else
	echo "valgrind yok, atlandi"
fi
