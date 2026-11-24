/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 10:27:34 by ibcolak          ###   ########.fr       */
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

void		free_all(t_ps *ps)
{
    stack_free(&ps->a);
    stack_free(&ps->b);
}

void		error_exit(t_ps *ps)
{
    free_all(ps);
    write(2, "Error\n", 6);
    exit(1);
}

void	free_split(char **arr)
{
	int	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i])
		free(arr[i++]);
	free(arr);
}