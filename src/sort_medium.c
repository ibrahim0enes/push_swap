/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 23:03:59 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	chunk_size(int n)
{
	int	k;

	k = 1;
	while (k * k < n)
		k++;
	return (k);
}

static int	pos_of(t_stack *s, int index)
{
	int	pos;

	pos = 0;
	while (s && s->index != index)
	{
		s = s->next;
		pos++;
	}
	return (pos);
}

static void	push_chunks(t_ps *ps)
{
	int	step;
	int	limit;
	int	pushed;

	step = chunk_size(ps->size);
	limit = step;
	pushed = 0;
	while (ps->a)
	{
		if (ps->a->index < limit)
		{
			pb(ps);
			if (ps->b->index < limit - step / 2)
				rb(ps);
			pushed++;
		}
		else
			ra(ps);
		if (pushed == limit)
			limit += step;
	}
}

static void	pull_back(t_ps *ps)
{
	int	pos;

	while (ps->b)
	{
		pos = pos_of(ps->b, ps->size_b - 1);
		if (pos <= ps->size_b / 2)
			while (pos-- > 0)
				rb(ps);
		else
			while (pos++ < ps->size_b)
				rrb(ps);
		pa(ps);
	}
}

void	sort_medium(t_ps *ps)
{
	push_chunks(ps);
	pull_back(ps);
}
