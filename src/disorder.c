/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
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
** Gorev: disorder'i (0 ile 1 arasi) hesaplamak. Subject'te sozde kodu var:
** butun (i, j) ciftlerine bak, i < j iken a[i] > a[j] ise hata say,
** hata / toplam cift.
**
** Kendinize sorun:
** - Tek elemanli stack'te toplam cift 0; sifira bolme olur mu?
** - Sonuc neden hamleden ONCE olculmek zorunda?
** - 500 sayida kac cift var? Hesap ne kadar suruyor, sorun mu?
** - Tam sayi bolmesi yaparsaniz ne olur?
*/

double	compute_disorder(t_stack *a)
{
	t_stack	*i;
	t_stack	*j;
	long	mistakes;
	long	pairs;

	mistakes = 0;
	pairs = 0;
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			if (i->value > j->value)
				mistakes++;
			pairs++;
			j = j->next;
		}
		i = i->next;
	}
	if (pairs == 0)
		return (0.0);
	return ((double)mistakes / (double)pairs);
}
