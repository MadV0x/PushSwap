/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:06:48 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/27 13:06:50 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "operations.h"
#include "stack.h"

static int	rotate(t_stack *stack)
{
	t_stack	*tmp;
	int		top;

	if (stack_len(stack) < 2)
		return (-1);
	tmp = stack_create();
	top = stack_pop(stack);
	while (stack_len(stack) > 0)
		stack_push(tmp, stack_pop(stack));
	stack_push(stack, top);
	while (stack_len(tmp) > 0)
		stack_push(stack, stack_pop(tmp));
	stack_destroy(tmp);
	return (0);
}

void	ra(t_stack *stack, t_config *config)
{
	if (rotate(stack) == -1)
		return ;
	conf_add_op(config, "ra");
}

void	rb(t_stack *stack, t_config *config)
{
	if (rotate(stack) == -1)
		return ;
	conf_add_op(config, "rb");
}

void	rr(t_stack *stack_a, t_stack *stack_b, t_config *config)
{
	int	ret_a;
	int	ret_b;

	ret_a = rotate(stack_a);
	ret_b = rotate(stack_b);
	if (ret_a == -1 && ret_b == -1)
		return ;
	conf_add_op(config, "rr");
}
