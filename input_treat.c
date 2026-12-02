/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_treat.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:16:59 by artmeuni          #+#    #+#             */
/*   Updated: 2026/12/02 15:06:51 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "input.h"
#include "sort.h"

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

	disorder = ft_atol(input->_config->disorder);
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
