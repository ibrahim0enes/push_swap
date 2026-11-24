/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 10:51:56 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Sahibi: ibcolak (Kisi A). Review: mural (Kisi B).
**
** Gorev (istege bagli): her sayiya siralamadaki yerini (0..n-1) vermek.
**
** Kendinize sorun:
** - Algoritmaniz gercek degerlerle mi, sirayla mi daha kolay calisiyor?
** - Negatif sayilar ve buyuk araliklar sizin icin sorun mu?
** Algoritmaniz buna ihtiyac duymuyorsa bu dosyayi silin.
*/

void	assign_index(t_ps *ps)
{
	t_stack	*cur;
	t_stack	*cmp;
	int		count;

	cur = ps->a;
	while (cur)
	{
		count = 0;
		cmp = ps->a;
		while (cmp)
		{
			if (cmp->value < cur->value)
				count++;
			cmp = cmp->next;
		}
		cur->index = count;
		cur = cur->next;
	}
}
