/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/21 09:20:00 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Sahibi: mural (Kisi B). Review: ibcolak (Kisi A).
**
** Gorev: hangi stratejinin calisacagina karar vermek ve onu cagirmak.
** Flag yoksa --adaptive. Subject: her flag her girdi boyutunda ve her
** disorder degerinde calismali (ornegin --simple ile 500 sayi da).
**
** Kendinize sorun:
** - --bench raporu "kullanilan stratejinin adi ve karmasiklik sinifi"
**   istiyor. Adaptive secildiyse rapora ne yazacaksiniz?
** - Zaten sirali girdide hangi strateji calisirsa calissin cikti ne?
** - Cok kucuk girdiler (1, 2, 3 sayi) icin ozel durum gerekiyor mu?
*/
