/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 11:03:24 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "libft.h"

/*
** Kararlar (21 Kas), defense'te ikiniz de anlatabilmelisiniz:
** - Stack tek yonlu linked list. a ve b listenin tepesini gosterir.
**   rra ve ra icin listenin sonuna yurunur; 500 sayida bu yavaslik
**   onemsiz, kod daha sade.
** - Her dugumde gercek deger (value) ve siradaki yeri (index, 0..n-1).
**   index'i parse doldurmaz; index.c sonradan doldurur.
** - Boyutlar her seferinde sayilmaz: size_a ve size_b pa/pb'de guncellenir.
**   size = toplam sayi adedi, hic degismez.
** - Her hareket ekrana kendi adini yazar ve counts[...]'i bir artirir.
**   Bu isi tek bir fonksiyon yapar: op_record.
** - ss, rr, rrr ekrana TEK satir yazar ve tek sayac artirir. Bu yuzden
**   her ops dosyasinda "sadece uygula" yapan static bir yardimci olsun;
**   sa/sb/ss onu cagirip sonra op_record'u bir kez cagirsin.
*/

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

typedef enum e_strategy
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef struct s_config
{
	t_strategy	strategy;
	int			bench;
}	t_config;

/*
** used: gercekte calisan yontem. --bench'te gosterilir; adaptive
** secildiyse burada hangi rejimin calistigi durur.
*/
typedef struct s_ps
{
	t_stack		*a;
	t_stack		*b;
	int			size;
	int			size_a;
	int			size_b;
	t_config	cfg;
	t_strategy	used;
	long		counts[OP_COUNT];
	double		disorder;
}	t_ps;

/* parse.c, error.c, index.c (ibcolak) */
void		parse_args(t_ps *ps, int argc, char **argv);
void		error_exit(t_ps *ps);
void		free_all(t_ps *ps);
void		assign_index(t_ps *ps);
int			read_flags(t_ps *ps, int argc, char **argv);
void		free_split(char **arr);

/* stack.c (ibcolak) */
t_stack		*stack_new(int value);
void		stack_add_back(t_stack **stack, t_stack *node);
t_stack		*stack_last(t_stack *stack);
void		stack_free(t_stack **stack);

/* ops_record.c (mural) */
char		*op_name(t_op op);
void		op_record(t_ps *ps, t_op op);

/* ops_swap.c, ops_push.c (ibcolak) */
void		sa(t_ps *ps);
void		sb(t_ps *ps);
void		ss(t_ps *ps);
void		pa(t_ps *ps);
void		pb(t_ps *ps);

/* ops_rotate.c, ops_reverse_rotate.c (mural) */
void		ra(t_ps *ps);
void		rb(t_ps *ps);
void		rr(t_ps *ps);
void		rra(t_ps *ps);
void		rrb(t_ps *ps);
void		rrr(t_ps *ps);

/* disorder.c, strategy.c, bench.c (mural) */
double		compute_disorder(t_stack *a);
void		run_strategy(t_ps *ps);
void		print_bench(t_ps *ps);

/* sort_*.c */
void		sort_simple(t_ps *ps);
void		sort_medium(t_ps *ps);
void		sort_complex(t_ps *ps);
void		sort_adaptive(t_ps *ps);

#endif
