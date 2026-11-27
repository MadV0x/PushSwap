/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:08:25 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/27 13:08:28 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"
#include "config.h"

static int	push(t_stack *into, t_stack *from)
{
	if (stack_len(from) == 0)
		return (-1);
	stack_push(into, stack_pop(from));
	return (0);
}

void	pa(t_stack *stack_a, t_stack *stack_b, t_config *config)
{
	if (push(stack_a, stack_b) == -1)
		return ;
	conf_add_op(config, "pa");
}

void	pb(t_stack *stack_a, t_stack *stack_b, t_config *config)
{
	if (push(stack_b, stack_a) == -1)
		return ;
	conf_add_op(config, "pb");
}
