/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 15:03:20 by ibcolak           #+#    #+#             */
/*   Updated: 2026/08/22 20:33:08 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	void	*ptr2;

	if (nmemb != 0 && size > (size_t) - 1 / nmemb)
		return (0);
	if (nmemb == 0 || size == 0)
	{
		ptr2 = malloc(1);
		if (!ptr2)
			return (0);
		return (ptr2);
	}
	ptr = malloc(size * nmemb);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, size * nmemb);
	return (ptr);
}
