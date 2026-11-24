/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_record.c                                       :+:      :+:    :+:   */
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
** Gorev: op_record(ps, op). Hareketin adini stdout'a, ardindan newline
** yazar ve ps->counts[op]'u bir artirir. Butun hareket fonksiyonlari
** ekrana yazmak ve saymak icin SADECE bunu cagirir.
**
** Kendinize sorun:
** - OP_SA -> "sa", OP_RRR -> "rrr": enum'dan isme nasil gececeksiniz?
** - Neden her hareket kendi printf'ini yapmiyor da tek fonksiyon var?
**   (Ipucu: --bench ve sayac.)
*/

char	*op_name(t_op op)
{
	if (op == OP_SA)
		return ("sa");
	if (op == OP_SB)
		return ("sb");
	if (op == OP_SS)
		return ("ss");
	if (op == OP_PA)
		return ("pa");
	if (op == OP_PB)
		return ("pb");
	if (op == OP_RA)
		return ("ra");
	if (op == OP_RB)
		return ("rb");
	if (op == OP_RR)
		return ("rr");
	if (op == OP_RRA)
		return ("rra");
	if (op == OP_RRB)
		return ("rrb");
	return ("rrr");
}

void	op_record(t_ps *ps, t_op op)
{
	ft_putendl_fd(op_name(op), 1);
	ps->counts[op]++;
}
