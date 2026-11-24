/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:05:25 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 09:05:25 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_strategy(char *arg)
{
    if (!ft_strncmp(arg, "--simple", 9))
	return (STRAT_SIMPLE);
    else if (!ft_strncmp(arg, "--medium", 10))
        return (STRAT_MEDIUM);
    else if (!ft_strncmp(arg, "--complex", 11))
        return (STRAT_COMPLEX);
    else if (!ft_strncmp(arg, "--adaptive", 8))
        return (STRAT_ADAPTIVE);
    else
        return (-1); 
}

int	read_flags(t_ps *ps, int argc, char **argv)
{
    
}