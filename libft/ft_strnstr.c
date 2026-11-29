/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:04:08 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:06:36 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t hlen)
{
	size_t	nlen;

	nlen = ft_strlen(needle);
	if (nlen == 0 && ft_strlen(haystack) == 0)
	{
		return ((char *)haystack);
	}
	if (hlen == 0 && nlen != 0)
		return (0);
	while (*haystack && hlen >= nlen)
	{
		if (ft_strncmp(haystack, needle, nlen) == 0)
		{
			return ((char *)haystack);
		}
		haystack += 1;
		hlen -= 1;
	}
	return (0);
}
