/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 09:14:52 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/19 09:14:56 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	idx;
	size_t			len;

	idx = 0;
	len = ft_strlen(s);
	while (idx < len)
	{
		f(idx, &s[idx]);
		idx += 1;
	}
}
