/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 23:02:51 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Sahibi: ibcolak (Kisi A). Review: mural (Kisi B).
**
** Gorev: --medium, O(n sqrt n) sinifinda bir strateji.
** Subject'in ornekleri: sqrt(n) parcaya bolen chunk sort, blok tabanli
** bolme, sqrt(n) kovali bucket sort, aralik tabanli siralama.
**
** Kendinize sorun:
** - Parca sayisi ya da genisligi neden sqrt(n) civarinda? Daha az veya
**   daha fazla olursa operasyon sayisina ne olur? Olcun.
** - math.h yok: karekoku nasil bulacaksiniz?
** - Parcalari b'ye attiktan sonra a'ya geri donus nasil olacak?
** - Ust sinir argumaniniz: neden O(n sqrt n)?
*/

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
