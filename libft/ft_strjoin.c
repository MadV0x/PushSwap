/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:04:48 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:04:56 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	ret_size;
	char	*ret;

	ret_size = ft_strlen(s1) + ft_strlen(s2) + 1;
	ret = malloc(ret_size * sizeof(char));
	if (! ret)
		return (0);
	ft_strlcpy(ret, s1, ret_size);
	ft_strlcat(ret, s2, ret_size);
	return (ret);
}
