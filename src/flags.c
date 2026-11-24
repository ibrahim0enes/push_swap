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
	if (!ft_strncmp(arg, "--medium", 9))
		return (STRAT_MEDIUM);
	if (!ft_strncmp(arg, "--complex", 10))
		return (STRAT_COMPLEX);
	if (!ft_strncmp(arg, "--adaptive", 11))
		return (STRAT_ADAPTIVE);
	return (-1);
}

int	read_flags(t_ps *ps, int argc, char **argv)
{
	int	i;
	int	count;
	int	strat;

	i = 1;
	count = 0;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!ft_strncmp(argv[i], "--bench", 8))
			ps->cfg.bench = 1;
		else
		{
			strat = get_strategy(argv[i]);
			if (strat < 0)
				error_exit(ps);
			ps->cfg.strategy = strat;
			count++;
		}
		i++;
	}
	if (count > 1)
		error_exit(ps);
	return (i);
}
