/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 23:50:00 by mural            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Sahibi: mural (Kisi B). Review: ibcolak (Kisi A).
**
** Gorev: ra, rb, rr. Ilk eleman sona gecer.
**
** Kendinize sorun:
** - Tek elemanli veya bos stack'te ne olmali?
*/

static void	rotate(t_stack **stack)
{
	t_stack	*first;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	*stack = first->next;
	first->next = NULL;
	stack_last(*stack)->next = first;
}

void	ra(t_ps *ps)
{
	if (!ps->a || !ps->a->next)
		return ;
	rotate(&ps->a);
	op_record(ps, OP_RA);
}

void	rb(t_ps *ps)
{
	if (!ps->b || !ps->b->next)
		return ;
	rotate(&ps->b);
	op_record(ps, OP_RB);
}

void	rr(t_ps *ps)
{
	rotate(&ps->a);
	rotate(&ps->b);
	op_record(ps, OP_RR);
}
