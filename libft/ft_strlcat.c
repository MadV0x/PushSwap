/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:03:02 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:11:53 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	bounded_strlen(const char *str, size_t size)
{
	size_t		i;
	const char	*begin;

	begin = str;
	i = 0;
	while ((i < size) && (*str))
	{
		str += 1;
		i += 1;
	}
	return (str - begin);
}

size_t	ft_strlcat(char *dst, const char *src, size_t dsize)
{
	size_t	dlen;
	size_t	i;

	dlen = bounded_strlen(dst, dsize);
	if ((dsize == 0) || (dlen == dsize) || (dsize - dlen - 1) == 0)
	{
		return (dlen + ft_strlen(src));
	}
	i = 0;
	while ((i < (dsize - dlen - 1)) && (src[i]))
	{
		dst[dlen + i] = src[i];
		i += 1;
	}
	dst[dlen + i] = '\0';
	return (dlen + ft_strlen(src));
}
//
// int main() {
// 	assert(bounded_strlen("", 5) == 0);
// 	assert(bounded_strlen("1", 5) == 1);
// 	assert(bounded_strlen("1234567", 5) == 5);
// }
