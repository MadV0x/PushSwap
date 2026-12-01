/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:06:19 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 17:19:10 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "input.h"
#include "libft.h"
#include "sort.h"

int	input_flag(t_input *input, char const *str)
{
	if (ft_strncmp(str, "--bench", 8) == 0)
	{
		if (input->_config->is_bench == 0)
			input->_config->is_bench = 1;
		else
			return (-1);
		return (0);
	}
	if (input->_config->algo != 0)
		return (-1);
	else if (ft_strncmp(str, "--simple", 9) == 0)
		input->_config->algo = 1;
	else if (ft_strncmp(str, "--medium", 9) == 0)
		input->_config->algo = 2;
	else if (ft_strncmp(str, "--complex", 10) == 0)
		input->_config->algo = 3;
	else if (ft_strncmp(str, "--adaptive", 11) == 0)
		input->_config->algo = 4;
	else
		return (-1);
	return (0);
}

int	input_validate_nbr(char const *str)
{
	int	i;

	i = 0;
	if (!str || !str[i])
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

long	ft_atol(const char *str)
{
	long	res;
	int		sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] == '0')
		i++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		if ((sign == 1 && res > 2147483647)
			|| (sign == -1 && res > 2147483648))
			return (2147483649);
		i++;
	}
	return (res * sign);
}

int	input_one_number(t_input *input, char const *str)
{
	long	nbr;

	if (!input_validate_nbr(str))
		return (-1);
	nbr = ft_atol(str);
	if (nbr > 2147483647 || nbr < -2147483648)
		return (-1);
	if (stack_contains(input->stack_a, (int)nbr))
		return (-1);
	stack_push(input->stack_a, (int)nbr);
	return (0);
}
