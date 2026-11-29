/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:11:07 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:11:09 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	contains(char const *set, char c)
{
	while (*set)
	{
		if (*set == c)
			return (1);
		set += 1;
	}
	return (0);
}

static char const	*find_first(char const *s, char const *set)
{
	while ((*s) && (contains(set, *s)))
	{
		s += 1;
	}
	return (s);
}

static char const	*find_last(char const *s, char const *set)
{
	char const	*rev_s;

	rev_s = s + ft_strlen(s) - 1;
	while ((rev_s >= s) && (contains(set, *rev_s)))
	{
		rev_s -= 1;
	}
	return (rev_s);
}

static char	*empty_string(void)
{
	char	*ret;

	ret = malloc(1);
	*ret = 0;
	return (ret);
}

char	*ft_strtrim(char const *s, char const *set)
{
	char const	*first;
	char const	*last;
	char		*ret;
	size_t		ret_size;

	first = find_first(s, set);
	if (!*first)
		return (empty_string());
	last = find_last(s, set);
	ret_size = last - first + 1 + 1;
	ret = malloc(ret_size * sizeof(char));
	if (! ret)
		return (0);
	ft_strlcpy(ret, first, ret_size);
	return (ret);
}
