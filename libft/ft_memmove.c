/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:39:09 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/03 17:39:12 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	d = dest;
	s = src;
	if (src < dest)
	{
		i = n;
		while (i > 0)
		{
			d[i - 1] = s[i - 1];
			i -= 1;
		}
		return (dest);
	}
	return (ft_memcpy(dest, src, n));
}
