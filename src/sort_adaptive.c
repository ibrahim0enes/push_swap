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
