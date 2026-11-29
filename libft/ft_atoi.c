/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:10:28 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/06 14:10:30 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isspace(int c)
{
	return ((c == ' ') || (c == '\f') || (c == '\n')
		|| (c == '\r') || (c == '\t') || (c == '\v'));
}

static const char	*process_sign(const char *nptr, int *sign)
{
	while (ft_isspace(*nptr))
		nptr += 1;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			*sign *= -1;
		nptr += 1;
	}
	while (ft_isdigit(*nptr))
		nptr += 1;
	return (nptr - 1);
}

int	ft_atoi(const char *nptr)
{
	int			ret;
	int			power;
	int			sign;
	const char	*end;

	ret = 0;
	power = 1;
	sign = 1;
	end = process_sign(nptr, &sign);
	while (end >= nptr && ft_isdigit(*end))
	{
		ret += (*end - '0') * power;
		power *= 10;
		end -= 1;
	}
	return (ret * sign);
}
//
// #include <assert.h>
// #include <stdlib.h>
// #include "assertf.h"
//
// void test_ft_atoi(const char *tname, const char *nptr) {
// 	int actual = ft_atoi(nptr);
// 	int expected = atoi(nptr);
// 	assertf(actual == expected, "%s: actual: %d vs expected: %d",
// 	 	tname, actual, expected);
// }
//
// int main() {
// 	test_ft_atoi("t1", "123");
// 	test_ft_atoi("t2", "0");
// 	test_ft_atoi("t3", "-0");
// 	test_ft_atoi("t4", "-123");
// 	test_ft_atoi("t5", "--+-123");
// 	test_ft_atoi("t6", "+---123");
// 	test_ft_atoi("t7", "+123");
// 	test_ft_atoi("t8", "+++123");
// 	test_ft_atoi("t9", "--123");
// 	test_ft_atoi("t10", "2147483647");
// 	test_ft_atoi("t11", "-2147483648");
// }