/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:06:33 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/27 13:06:37 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "read_input.h"
#include "stack.h"

int	main(int argc, char *argv[])
{
	t_config	*config;
	t_stack	*stack_a;
	t_stack	*stack_b;

	config = read_input(&stack_a, argc, argv);
	if (!config)
		return (1);
	stack_b = stack_create();
	if (!stack_b)
	{
		stack_destroy(stack_b);
		conf_destroy(config);
		return (1);
	}
	stack_destroy(stack_a);
	conf_destroy(config);
	return (0);
}
