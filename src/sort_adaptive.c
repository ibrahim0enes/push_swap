/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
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
** Gorev: --adaptive (varsayilan). Disorder'a gore farkli ic yontem secen,
** tasarimi tamamen size ait strateji. Subject'in zorunlu hedefleri:
** - disorder < 0.2          -> yontem O(n^2)
** - 0.2 <= disorder < 0.5   -> yontem O(n sqrt n)
** - disorder >= 0.5         -> yontem O(n log n)
**
** README'de yazmaniz gerekenler: esiklerin gerekcesi, her rejimde
** kullanilan teknik, zaman ve alan icin kisa ust sinir argumani.
**
** Kendinize sorun:
** - Neredeyse sirali bir girdide (disorder 0.05) en az operasyon
**   hangi fikirle gelir? Zaten dogru sirada olan elemanlari korumak?
** - Simple, medium, complex fonksiyonlarini aynen mi cagiracaksiniz,
**   yoksa adaptive icin ozel yontemler mi yazacaksiniz?
** - Rastgele girdinin disorder'i yaklasik kac? Degerlendirmede hangi
**   rejim en cok calisacak?
*/

void	sort_adaptive(t_ps *ps)
{
	if (ps->size <= 5 || ps->disorder < 0.2)
		ps->used = STRAT_SIMPLE;
	else if (ps->disorder < 0.5)
		ps->used = STRAT_MEDIUM;
	else
		ps->used = STRAT_COMPLEX;
	if (ps->disorder == 0.0)
		return ;
	if (ps->used == STRAT_SIMPLE)
		sort_simple(ps);
	else if (ps->used == STRAT_MEDIUM)
		sort_medium(ps);
	else
		sort_complex(ps);
}
