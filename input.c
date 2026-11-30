/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:08:05 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/29 19:08:07 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "input.h"
#include "config.h"
#include "stack.h"
#include "libft.h"
#include <stdlib.h>

t_input	*input_parse(int argc, char *argv[])
{
	t_input	*ret;
	int		idx;
	int		err;

	ret = input_create();
	if (!ret)
		return (0);
	idx = argc - 1;
	err = 0;
	while (err != -1 && idx-- >= 0)
	{
		if (ft_strncmp(argv[idx + 1], "--", 2) == 0)
			err = input_flag(ret, argv[idx + 1]);
		else
			err = input_numbers(ret, argv[idx + 1]);
	}
	if (err == -1)
	{
		input_destroy(ret);
		return (0);
	}
	return (ret);
}

t_input	*input_create(void)
{
	t_input	*ret;

	ret = malloc(sizeof(t_input));
	ret->_config = conf_create();
	ret->stack_a = stack_create();
	ret->stack_b = stack_create();
	if (!ret || !ret->_config || !ret->stack_a || !ret->stack_b)
	{
		input_destroy(ret);
		return (0);
	}
	return (ret);
}

void	input_destroy(t_input *input)
{
	if (!input)
		return ;
	conf_destroy(input->_config);
	stack_destroy(input->stack_a);
	stack_destroy(input->stack_b);
	free(input);
}

int	input_flag(t_input *input, char const *str)
{
	(void)input;
	(void)str;
	return (-1);
}

int	input_numbers(t_input *input, char const *str)
{
	// pseudo-code
	// split isspace as delimiter
	// if validation fails return -1
	//
	// REMenber to go backward
	//
	// while err != -1 and a number remain
	// 	err = imput_one_number(input, nbr_as_str)
	// 
	// outside the while :
	// if err == -1
	// 	return -1
	// otherwise
	// return 0
	return (0);
}
