/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 18:15:44 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/19 09:27:46 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	nb_digits(long n)
{
	int	ret;

	ret = 1;
	while (!(n >= 0 && n <= 9))
	{
		n /= 10;
		ret += 1;
	}
	return (ret);
}

static void	rec_itoa(char **buf, long n)
{
	if (n <= 9)
	{
		**buf = n + '0';
		*buf += 1;
		return ;
	}
	rec_itoa(buf, n / 10);
	**buf = (n % 10) + '0';
	*buf += 1;
}

char	*ft_itoa(int n)
{
	long	nn;
	int		is_neg;
	char	*ret;
	char	*ret_begin;

	is_neg = 0;
	nn = n;
	if (n < 0)
	{
		nn *= -1;
		is_neg = 1;
	}
	ret = malloc((nb_digits(nn) + 1 + is_neg) * sizeof(char));
	if (! ret)
		return (0);
	ret_begin = ret;
	if (is_neg)
		ret[0] = '-';
	ret += is_neg;
	rec_itoa(&ret, nn);
	*ret = '\0';
	return (ret_begin);
}
/*
#include <assert.h>
#include <stdio.h>
#include <string.h>

int main() {
	assert(nb_digits(8) == 1); 
	assert(nb_digits(58) == 2); 
	assert(nb_digits(10) == 2); 
	assert(nb_digits(800) == 3); 
	assert(nb_digits(100) == 3); 
	assert(nb_digits(8786) == 4); 
	assert(nb_digits(2147483647) == 10);
	assert(nb_digits(2147483648) == 10);
}
*/
