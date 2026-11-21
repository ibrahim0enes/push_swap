*This project has been created as part of the 42 curriculum by ibcolak, mural.*

# push_swap

## Description

<!-- Projenin amacı ve kısa özeti: iki stack, 11 operasyon, dört strateji,
     disorder'a göre seçim, en az operasyonla sıralama. -->

## Instructions

<!-- Derleme, çalıştırma ve flag'ler. Örnek: -->

```bash
make
./push_swap 2 1 3 6 5 8
./push_swap --simple 5 4 3 2 1
ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker_linux $ARG
./push_swap --bench $ARG > /dev/null
```

## Algorithms

<!-- Subject: seçilen algoritmaların ayrıntılı açıklaması ve gerekçesi. -->

### Simple: O(n²)

### Medium: O(n√n)

### Complex: O(n log n)

### Adaptive

<!-- Zorunlu: eşiklerin gerekçesi, her rejimde kullanılan teknik,
     zaman ve alan için kısa üst sınır argümanı (Push_swap operasyon modelinde). -->

| Disorder | Technique | Time (ops) | Space |
| --- | --- | --- | --- |
| < 0.2 | | O(n²) | |
| 0.2 ≤ d < 0.5 | | O(n√n) | |
| ≥ 0.5 | | O(n log n) | |

## Benchmarks

<!-- Ölçtüğünüz ortalama ve en kötü operasyon sayıları. -->

| Input | Strategy | Average | Worst |
| --- | --- | --- | --- |
| 100 | adaptive | | |
| 500 | adaptive | | |

## Contributions

<!-- Subject: iki kişinin katkısı README'de açıkça yazılmalı. -->

| Part | Owner |
| --- | --- |
| Parsing, error handling, index, complex, medium | ibcolak |
| Disorder, strategy selection, simple, bench, adaptive, Makefile, tests | mural |
| Core stack and operations | both |

## Resources

<!-- Kullandığınız makaleler, dokümanlar, videolar. -->

### AI usage

<!-- Subject: hangi görevlerde ve projenin hangi kısımlarında AI kullandığınızı yazın.
     Dürüst olun; değerlendirmede her satırı açıklayabilmeniz gerekecek. Başlangıç: -->

- Claude was used to generate the empty project skeleton (folder layout,
  Makefile, file list with guiding questions) and the `tests/run_tests.sh`
  test script.
- Claude also proposed the data structure layout in `include/push_swap.h`
  (singly linked list with `value`/`index`, the `t_ps` context, function
  names). We reviewed and adopted it, and can explain every field.
- All parsing, stack, operation, disorder, benchmark and sorting code was
  written by us.
- <!-- Başka nerede kullandıysanız buraya ekleyin. -->
