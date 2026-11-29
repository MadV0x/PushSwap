/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:09:27 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/03 16:45:35 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*casted;

	casted = s;
	i = 0;
	while (i < n)
	{
		casted[i] = c;
		i += 1;
	}
	return (s);
}
