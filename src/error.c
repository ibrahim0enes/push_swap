/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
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
** Gorev: hata durumunda "Error\n" yazip temiz cikmak, normal cikista
** butun bellegi serbest birakmak.
**
** Kendinize sorun:
** - Hata hangi anlarda olusabilir ve o anda neler malloc edilmis olur?
** - valgrind --leak-check=full ./push_swap 1 2 a ciktisi temiz mi?
*/
