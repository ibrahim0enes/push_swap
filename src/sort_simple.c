/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 23:50:00 by mural            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Sahibi: mural (Kisi B). Review: ibcolak (Kisi A).
**
** Gorev: --simple, O(n^2) sinifinda bir strateji.
** Subject'in ornekleri: insertion, selection, bubble sort uyarlamasi,
** basit min/max cikarma yontemleri.
**
** Kendinize sorun:
** - Sectiginiz yontem en kotu durumda kac operasyon uretir? Bu neden n^2?
** - En kucugu tepeye getirirken ra mi rra mi daha kisa, nasil anlarsiniz?
** - Subject ornegi: ./push_swap --simple 5 4 3 2 1 -> 14 operasyon.
**   Sizinki kac?
*/

static int	is_sorted(t_stack *s)
{
	while (s && s->next)
	{
		if (s->value > s->next->value)
			return (0);
		s = s->next;
	}
	return (1);
}

static int	min_pos(t_stack *s)
{
	int	pos;
	int	best;
	int	min;

	pos = 0;
	best = 0;
	min = s->value;
	while (s)
	{
		if (s->value < min)
		{
			min = s->value;
			best = pos;
		}
		s = s->next;
		pos++;
	}
	return (best);
}

static void	min_to_top(t_ps *ps)
{
	int	pos;

	pos = min_pos(ps->a);
	if (pos <= ps->size_a / 2)
	{
		while (pos-- > 0)
			ra(ps);
	}
	else
	{
		while (pos++ < ps->size_a)
			rra(ps);
	}
}

static void	sort_three(t_ps *ps)
{
	int	first;
	int	second;
	int	third;

	first = ps->a->value;
	second = ps->a->next->value;
	third = ps->a->next->next->value;
	if (first > second && first > third)
		ra(ps);
	else if (second > first && second > third)
		rra(ps);
	if (ps->a->value > ps->a->next->value)
		sa(ps);
}

void	sort_simple(t_ps *ps)
{
	while (ps->size_a > 3 && !is_sorted(ps->a))
	{
		min_to_top(ps);
		pb(ps);
	}
	if (ps->size_a == 3)
		sort_three(ps);
	else if (ps->size_a == 2 && ps->a->value > ps->a->next->value)
		sa(ps);
	while (ps->b)
		pa(ps);
}
