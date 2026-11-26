/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 16:39:05 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_bits(int size)
{
	int	bits;

	bits = 0;
	while ((size - 1) >> bits)
		bits++;
	return (bits);
}

void	sort_complex(t_ps *ps)
{
	int	bit;
	int	bits;
	int	i;

	bits = max_bits(ps->size);
	bit = 0;
	while (bit < bits)
	{
		i = 0;
		while (i < ps->size)
		{
			if ((ps->a->index >> bit) & 1)
				ra(ps);
			else
				pb(ps);
			i++;
		}
		while (ps->b)
			pa(ps);
		bit++;
	}
}
