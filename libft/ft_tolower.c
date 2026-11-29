/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:09:39 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:09:47 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
	{
		return ('a' + (c - 'A'));
	}
	return (c);
}
/*
#include <ctype.h>
#include <assert.h>

void test_tolower(char const *tname, int c) {
	assert(ft_tolower(c) == tolower(c) && tname);
}

int main() {
	test_tolower("t1", 'a');
	test_tolower("t2", 'H');
	test_tolower("t3", '~');
	test_tolower("t4", 'V');
	test_tolower("t5", 'v');
	test_tolower("t6", '3');
}
*/
