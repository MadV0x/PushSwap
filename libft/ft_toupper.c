/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:04:26 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:04:29 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
	{
		return ('A' + (c - 'a'));
	}
	return (c);
}
/*
#include <ctype.h>
#include <assert.h>

void test_ft_toupper(char const *tname, int c) {
	assert(ft_toupper(c) == toupper(c) && tname);
}

int main() {
	test_ft_toupper("t1", 'a');
	test_ft_toupper("t2", 'A');
	test_ft_toupper("t3", '~');
	test_ft_toupper("t4", '7');
}
*/
