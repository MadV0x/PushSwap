/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_reverse_rotate.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:40:41 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 23:53:43 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"
#include <stddef.h>

static int	rrotate(t_stack *stack)
{
	int	last;
	size_t	idx;

	if (stack_len(stack) < 2)
		return (-1);
	last = stack->_data[0];
	idx = 0;
	while ((idx + 1) < stack_len(stack))
	{
		stack->_data[idx] = stack->_data[idx + 1];
		idx += 1;
	}
	stack->_data[idx + 1] = last;
	return (0);
}

void	rra(t_stack *stack, t_config *config)
{
	if (rrotate(stack) == -1)
		return ;
	conf_add_op(config, "rra");
}

void	rrb(t_stack *stack, t_config *config)
{
	if (rrotate(stack) == -1)
		return ;
	conf_add_op(config, "rrb");
}

void	rrr(t_stack *a, t_stack *b, t_config *config)
{
	int	res_rra;
	int	res_rrb;

	res_rra = rrotate(a);
	res_rrb = rrotate(b);
	if (res_rra == -1 && res_rrb == -1)
		return ;
	conf_add_op(config, "rrr");
}
