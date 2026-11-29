/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:09:59 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:12:16 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*ncs;

	ncs = (char *)s + ft_strlen(s);
	while (ncs >= s)
	{
		if (*ncs == (char)c)
		{
			return (ncs);
		}
		ncs -= 1;
	}
	return (0);
}
