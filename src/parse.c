/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/23 05:20:56 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Sahibi: ibcolak (Kisi A). Review: mural (Kisi B).
**
** Gorev: argv'yi okuyup flag'leri ayirmak ve sayilarla stack a'yi kurmak.
** Flag'ler: --simple, --medium, --complex, --adaptive, --bench.
**
** Bitti sayilir: gecerli her girdi dogru sirayla stack a'da, flag'ler
** dogru okunuyor; gecersiz her girdide "Error\n" stderr'e gidiyor ve
** sizinti yok.
**
** Kendinize sorun (testlerinizi de bunlardan yazin):
** - Flag sayilardan once mi gelmek zorunda, araya karisabilir mi?
** - Iki strateji flag'i birlikte gelirse? Taninmayan "--foo" gelirse?
** - "3 2 1" tek arguman olarak gelirse kabul edecek misiniz?
** - "+5", "-0", "007" gecerli mi?
** - "2147483648", "-2147483649" nasil yakalaniyor? ft_atoi bunu yapar mi?
** - "", " ", "-", "+", "1-2", "1 a" ne olmali?
** - Subject ornegi: ./push_swap --simple 3 2 3 -> Error
*/

static int	is_number(char *s)
{
	int	i;

	i = 0;
	if (s[i] == '+' || s[i] == '-')
		i++;
	if (!ft_isdigit(s[i]))
		return (0);
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	to_int(char *s, int *out)
{
	long	res;
	int		sign;

	res = 0;
	sign = 1;
	if (*s == '+' || *s == '-')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	while (*s)
	{
		res = res * 10 + (*s - '0');
		if (sign * res > 2147483647 || sign * res < -2147483648)
			return (0);
		s++;
	}
	*out = (int)(sign * res);
	return (1);
}