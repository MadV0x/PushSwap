/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:57:11 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/26 16:57:13 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"
#include "config.h"


/*
* Internal for sa and sb operations.
*/
static void	swap(t_stack *stack)
{
	int	a;
	int	b;

	if (stack_len(stack) < 2)
		return ;
	a = stack_pop(stack);
	b = stack_pop(stack);
	stack_push(stack, a);
	stack_push(stack, b);
}

void	sa(t_stack *stack, t_config *config)
{
	swap(stack);
	conf_add_op(config, "sa");
}

void	sb(t_stack *stack, t_config *config)
{
	swap(stack);
	conf_add_op(config, "sb");
}

void	ss(t_stack *stack_a, t_stack *stack_b, t_config *config)
{
	sa(stack_a, config);
	sb(stack_b, config);
	conf_add_op(config, "ss");
}
