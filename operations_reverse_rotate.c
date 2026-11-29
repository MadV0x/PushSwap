/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_reverse_rotate.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:40:41 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/27 15:40:42 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

static int	rrotate(t_stack *stack)
{
	t_stack	*tmp;
	int		last;

	if (stack_len(stack) < 2)
		return (-1);
	tmp = stack_create();
	while (stack_len(stack) > 1)
		stack_push(tmp, stack_pop(stack));
	last = stack_pop(stack);
	while (stack_len(tmp) > 0)
		stack_push(stack, stack_pop(tmp));
	stack_push(stack, last);
	stack_destroy(tmp);
	return (0);
}

void	rra(t_stack *stack, t_config *config)
{
	if (rrotate(stack) == -1)
		return ;
	conf_add_op(config, "ra");
}

void	rrb(t_stack *stack, t_config *config)
{
	if (rrotate(stack) == -1)
		return ;
	conf_add_op(config, "rb");
}

void	rrr(t_stack *stack_a, t_stack *stack_b, t_config *config)
{
	if (rrotate(stack_a) == -1 && rrotate(stack_b) == -1)
		return ;
	conf_add_op(config, "rr");
}
