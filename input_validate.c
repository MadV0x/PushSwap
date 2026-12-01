/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:06:19 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 09:47:12 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "input.h"
#include "libft.h"
#include "stack.h"
#include "config.h"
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
	if (!str || !str[0])
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	input_one_number(t_input *input, char const *str)
{
	int	nbr;

	if (!input_validate_nbr(str))
		return (-1);
	nbr = ft_atoi(str);
	if ((nbr > 2147483647) || (nbr < -2147483648))
		return (-1);
	if (stack_contains(input->stack_a, nbr))
		return (-1);
	stack_push(input->stack_a, nbr);
	return (0);
}

void	treat_input(t_input *input)
{
	if (stack_is_sorted_asc(input->stack_a))
		return ;
	if (input->_config->algo == 1)
		sort_bubble(input->stack_a, input->stack_b, input->_config);
	else if (input->_config->algo == 2)
		sort_chunk(input->stack_a, input->stack_b, input->_config);
	else if (input->_config->algo == 3)
		sort_radix(input->stack_a, input->stack_b, input->_config);
	else if (input->_config->algo == 4 || input->_config->algo == 0)
		adaptative(input);
}

void	adaptative(t_input *input)
{
	int	disorder;

	disorder = ft_atoi(input->_config->disorder);
	if (disorder < 20)
	{
		sort_bubble(input->stack_a, input->stack_b, input->_config);
		input->_config->algo = 5;
	}
	else if (disorder < 50)
	{
		sort_chunk(input->stack_a, input->stack_b, input->_config);
		input->_config->algo = 6;
	}
	else
	{
		sort_radix(input->stack_a, input->stack_b, input->_config);
		input->_config->algo = 7;
	}
}

