/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_reverse_rotate.c                               :+:      :+:    :+:   */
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
** Gorev: rra, rrb, rrr. Son eleman basa gecer.
**
** Kendinize sorun:
** - Sectiginiz yapida "son eleman"a ulasmak kac adim suruyor?
**   Buyuk siralamada bu operasyon cok cagrilacak.
*/

static void	reverse_rotate(t_stack **stack)
{
	t_stack	*prev;
	t_stack	*last;

	if (!*stack || !(*stack)->next)
		return ;
	prev = *stack;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_ps *ps)
{
	if (!ps->a || !ps->a->next)
		return ;
	reverse_rotate(&ps->a);
	op_record(ps, OP_RRA);
}

void	rrb(t_ps *ps)
{
	if (!ps->b || !ps->b->next)
		return ;
	reverse_rotate(&ps->b);
	op_record(ps, OP_RRB);
}

void	rrr(t_ps *ps)
{
	reverse_rotate(&ps->a);
	reverse_rotate(&ps->b);
	op_record(ps, OP_RRR);
}
