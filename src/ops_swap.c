/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/23 03:21:13 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_top(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_ps *ps)
{
	if (!ps->a || !ps->a->next)
		return ;
	swap_top(&ps->a);
	op_record(ps, OP_SA);
}

void	sb(t_ps *ps)
{
	if (!ps->b || !ps->b->next)
		return ;
	swap_top(&ps->b);
	op_record(ps, OP_SB);
}

void	ss(t_ps *ps)
{
	swap_top(&ps->a);
	swap_top(&ps->b);
	op_record(ps, OP_SS);
}
