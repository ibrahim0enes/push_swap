/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/21 20:40:44 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Sahibi: ibcolak (Kisi A). Review: mural (Kisi B).
**
** Gorev: pa, pb. Kaynak stack bossa hicbir sey yapmaz.
**
** Kendinize sorun:
** - Push'tan sonra iki stack'in boyutu ve (varsa) index bilgileri dogru mu?
*/

static void	push_top(t_stack **from, t_stack **to)
{
	t_stack	*top;

	if (!*from)
		return ;
	top = *from;
	*from = top->next;
	top->next = *to;
	*to = top;
}

void	pa(t_ps *ps)
{
	if (!ps->b)
		return ;
	push_top(&ps->b, &ps->a);
	ps->size_a++;
	ps->size_b--;
	op_record(ps, OP_PA);
}

void	pb(t_ps *ps)
{
	if (!ps->a)
		return ;
	push_top(&ps->a, &ps->b);
	ps->size_a--;
	ps->size_b++;
	op_record(ps, OP_PB);
}
