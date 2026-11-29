/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 09:20:40 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/19 09:20:47 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	rec_putnbr_fd(long n, int fd)
{
	if (n <= 9)
	{
		ft_putchar_fd(n + '0', fd);
		return ;
	}
	rec_putnbr_fd(n / 10, fd);
	ft_putchar_fd((n % 10) + '0', fd);
}

void	ft_putnbr_fd(int n, int fd)
{
	long	nn;
	int		is_neg;

	is_neg = 0;
	nn = n;
	if (n < 0)
	{
		nn *= -1;
		is_neg = 1;
	}
	if (is_neg)
		ft_putchar_fd('-', fd);
	rec_putnbr_fd(nn, fd);
}
