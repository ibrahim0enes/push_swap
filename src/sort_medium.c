/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/21 09:20:00 by ibcolak          ###   ########.fr       */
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
