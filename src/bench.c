/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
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
** Gorev: --bench varsa, siralamadan SONRA stderr'e rapor yazmak:
** - disorder, yuzde olarak iki ondalikla
** - kullanilan stratejinin adi ve karmasiklik sinifi
** - toplam operasyon sayisi
** - her operasyonun sayisi (sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr)
**
** Kendinize sorun:
** - printf yasak; ondalikli sayiyi iki haneyle nasil yazdiracaksiniz?
**   (ft_printf'iniz %f desteklemiyorsa)
** - Rapor stdout'a sizarsa checker ne der?
** - Operasyon sayilarini nereden alacaksiniz?
*/

static void	put_percent(double d)
{
	long	v;

	v = (long)(d * 10000.0 + 0.5);
	ft_putnbr_fd((int)(v / 100), 2);
	ft_putchar_fd('.', 2);
	ft_putchar_fd('0' + (v % 100) / 10, 2);
	ft_putchar_fd('0' + v % 10, 2);
	ft_putstr_fd("%\n", 2);
}

static char	*strat_name(t_strategy s)
{
	if (s == STRAT_SIMPLE)
		return ("simple");
	if (s == STRAT_MEDIUM)
		return ("medium");
	if (s == STRAT_COMPLEX)
		return ("complex");
	return ("adaptive");
}

static char	*strat_class(t_strategy s)
{
	if (s == STRAT_SIMPLE)
		return ("O(n^2)");
	if (s == STRAT_MEDIUM)
		return ("O(n*sqrt(n))");
	return ("O(n*log(n))");
}

static void	put_ops(t_ps *ps)
{
	int		i;
	long	total;

	total = 0;
	i = 0;
	while (i < OP_COUNT)
		total += ps->counts[i++];
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd((int)total, 2);
	ft_putstr_fd("\n[bench]", 2);
	i = 0;
	while (i < OP_COUNT)
	{
		ft_putchar_fd(' ', 2);
		ft_putstr_fd(op_name((t_op)i), 2);
		ft_putstr_fd(": ", 2);
		ft_putnbr_fd((int)ps->counts[i], 2);
		i++;
	}
	ft_putchar_fd('\n', 2);
}

void	print_bench(t_ps *ps)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	put_percent(ps->disorder);
	ft_putstr_fd("[bench] strategy: ", 2);
	if (ps->cfg.strategy == STRAT_ADAPTIVE)
		ft_putstr_fd("adaptive -> ", 2);
	ft_putstr_fd(strat_name(ps->used), 2);
	ft_putchar_fd(' ', 2);
	ft_putstr_fd(strat_class(ps->used), 2);
	ft_putchar_fd('\n', 2);
	put_ops(ps);
}
