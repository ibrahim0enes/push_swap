/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 23:50:00 by mural            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	run_strategy(t_ps *ps)
{
	if (ps->cfg.strategy == STRAT_ADAPTIVE)
	{
		sort_adaptive(ps);
		return ;
	}
	ps->used = ps->cfg.strategy;
	if (ps->disorder == 0.0)
		return ;
	if (ps->used == STRAT_SIMPLE)
		sort_simple(ps);
	else if (ps->used == STRAT_MEDIUM)
		sort_medium(ps);
	else
		sort_complex(ps);
}
