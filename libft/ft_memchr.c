/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:07:22 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/19 09:22:26 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*bytes;

	bytes = (unsigned char *)s;
	while (n > 0)
	{
		if (*bytes == (unsigned char)c)
		{
			return (bytes);
		}
		bytes += 1;
		n -= 1;
	}
	return (0);
}
