/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_reverse_rotate.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:40:41 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/02 16:17:15 by artmeuni         ###   ########lyon.fr   */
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
	stack_free(tmp);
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
	if (rrotate(a) == -1 || rrotate(b) == -1)
		return ;
	conf_add_op(config, "rrr");
}
