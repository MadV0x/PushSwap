/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:09:01 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:10:56 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*ncs;

	ncs = (char *)s;
	if ((char)c == '\0')
	{
		return (ncs + ft_strlen(ncs));
	}
	while (*ncs)
	{
		if (*ncs == (char)c)
		{
			return (ncs);
		}
		ncs += 1;
	}
	return (0);
}
