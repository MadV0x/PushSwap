/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:07:39 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/19 09:22:13 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*b1;
	const unsigned char	*b2;

	b1 = s1;
	b2 = s2;
	while (n > 0)
	{
		if (*b1 != *b2)
		{
			return (*b1 - *b2);
		}
		b1 += 1;
		b2 += 1;
		n -= 1;
	}
	return (0);
}
