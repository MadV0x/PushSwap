/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:05:15 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:05:18 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

/* ret_len: is a maximum, contrained by s length */
char	*ft_substr(char const *s, unsigned int start_idx, size_t ret_len)
{
	size_t	slen;
	size_t	ret_size;
	char	*ret;

	slen = ft_strlen(s);
	if (start_idx >= slen)
		return (ft_calloc(1, sizeof(char)));
	if (ret_len > (slen - start_idx))
		ret_size = slen - start_idx + 1;
	else
		ret_size = ret_len + 1;
	ret = malloc(ret_size * sizeof(char));
	if (! ret)
		return (0);
	ft_strlcpy(ret, s + start_idx, ret_size);
	return (ret);
}
