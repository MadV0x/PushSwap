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
* Internal for sa, sb and ss operations.
*/
static int	swap(t_stack *stack)
{
	int	a;
	int	b;

	if (stack_len(stack) < 2)
		return (-1);
	a = stack_pop(stack);
	b = stack_pop(stack);
	stack_push(stack, a);
	stack_push(stack, b);
	return (0);
}

void	sa(t_stack *stack, t_config *config)
{
	if (swap(stack) == -1)
		return ;
	conf_add_op(config, "sa");
}

void	sb(t_stack *stack, t_config *config)
{
	if (swap(stack) == -1)
		return ;
	conf_add_op(config, "sb");
}

void	ss(t_stack *stack_a, t_stack *stack_b, t_config *config)
{
	int	ret_a;
	int	ret_b;

	ret_a = swap(stack_a);
	ret_b = swap(stack_b);
	if (ret_a == -1 && ret_b == -1)
		return ;
	conf_add_op(config, "ss");
}
