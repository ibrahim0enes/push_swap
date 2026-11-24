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

/*
** Sahibi: ibcolak (Kisi A). Review: mural (Kisi B).
**
** Gorev: --complex, O(n log n) sinifinda bir strateji.
** Subject'in ornekleri: radix (LSD/MSD), iki stack'le merge sort,
** stack bolmeli quick sort, heap sort, binary indexed tree.
**
** Kendinize sorun:
** - Radix seciyorsaniz: negatif sayilar ve bit sayisi sorunu nasil cozulur?
** - Subject ornegi: 500 sayi -> 6784 operasyon. Bu "good" bandinda
**   (8000 alti), "excellent" degil (5500 alti). Hedefiniz hangisi?
** - Ust sinir argumaniniz: kac pass, her pass'te en fazla kac operasyon?
*/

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
