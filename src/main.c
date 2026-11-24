/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/24 23:50:00 by mural            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Sahibi: ikisi birlikte.
**
** Programin akisini birlikte yazin. Subject'in istedikleri:
** - Arguman yoksa hicbir sey yazma, prompt'a don.
** - Hata varsa stderr'e "Error\n".
** - Ilk arguman stack a'nin tepesi.
** - Disorder HERHANGI bir hamleden once olculur.
** - Strateji secici yoksa varsayilan --adaptive.
** - --bench varsa rapor siralamadan SONRA ve sadece stderr'e.
** - Cikmadan once butun bellek serbest.
*/

int	main(int argc, char **argv)
{
	t_ps	ps;

	if (argc < 2)
		return (0);
	ft_bzero(&ps, sizeof(t_ps));
	parse_args(&ps, argc, argv);
	if (ps.size == 0)
	{
		free_all(&ps);
		return (0);
	}
	assign_index(&ps);
	ps.disorder = compute_disorder(ps.a);
	run_strategy(&ps);
	if (ps.cfg.bench)
		print_bench(&ps);
	free_all(&ps);
	return (0);
}
