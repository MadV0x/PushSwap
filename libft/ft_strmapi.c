/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 19:45:36 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 20:01:20 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*ret;
	unsigned int	idx;
	size_t			len;

	idx = 0;
	len = ft_strlen(s);
	ret = malloc((len + 1) * sizeof(char));
	if (! ret)
		return (0);
	while (idx < len)
	{
		ret[idx] = f(idx, s[idx]);
		idx += 1;
	}
	ret[len] = '\0';
	return (ret);
}
