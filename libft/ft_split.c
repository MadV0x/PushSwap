/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:14:31 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/19 09:18:58 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static char const	*consume_delim(char const *s, char delim)
{
	while (*s && *s == delim)
		s += 1;
	return (s);
}

static char const	*consume_word(char const *s, char delim)
{
	while (*s && *s != delim)
		s += 1;
	return (s);
}

static size_t	count_words(char const *s, char delim)
{
	size_t		ret;
	char const	*begin;

	ret = 0;
	while (*s)
	{
		begin = s;
		s = consume_word(s, delim);
		if (s != begin)
			ret += 1;
		s = consume_delim(s, delim);
	}
	return (ret);
}

static char const	*private_inner_split(char const *s, char delim, char **ret,
				size_t *idx)
{
	char const	*begin;

	begin = s;
	s = consume_word(s, delim);
	if (s != begin)
	{
		ret[*idx] = malloc((s - begin + 1) * sizeof(char));
		if (! ret[*idx])
		{
			while (*idx > 0)
			{
				free(ret[*idx - 1]);
				*idx -= 1;
			}
			free(ret);
			return (0);
		}
		ft_memcpy(ret[*idx], begin, (s - begin) * sizeof(char));
		ret[*idx][s - begin] = '\0';
		*idx += 1;
	}
	return (s);
}

char	**ft_split(char const *s, char delim)
{
	size_t		idx;
	char		**ret;

	ret = ft_calloc(count_words(s, delim) + 1, sizeof(char *));
	if (! ret)
		return (0);
	idx = 0;
	while (*s)
	{
		s = private_inner_split(s, delim, ret, &idx);
		if (!s)
			return (0);
		s = consume_delim(s, delim);
	}
	return (ret);
}
/*
#include <assert.h>
#include <stdio.h>

// require assertf macro see libft-tests repo
void test_count_words(char const *tname, char const *s, char delim,
			size_t expected)
{
	size_t actual = count_words(s, delim);
	assertf(actual == expected, "%s: actual: %zu vs expected: %zu",
	 	tname, actual, expected);
}

int main() {
	test_count_words("cw1", "1 2 3", ' ', 3);
	test_count_words("cw2", "1 2 3 ", ' ', 3);
	test_count_words("cw3", "1 2  3 ", ' ', 3);
	test_count_words("cw4", "1 2 3  ", ' ', 3);
	test_count_words("cw5", " 1 2 3  ", ' ', 3);
	test_count_words("cw6", " 1   2 3  ", ' ', 3);
	test_count_words("cw7", " 1   2t3  ", 't', 2);
}
*/
