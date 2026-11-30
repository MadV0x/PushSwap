/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_extra.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:07:10 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/30 18:50:04 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include <stddef.h>
#include <stdlib.h>

int	stack_is_sorted_asc(t_stack const *stack)
{
	size_t	idx;

	idx = stack_len(stack) - 1;
	while (idx > 0)
	{
		if (stack->_data[idx] > stack->_data[idx - 1])
			return (0);
		idx -= 1;
	}
	return (1);
}

int	stack_at(t_stack const *stack, size_t idx)
{
	if (idx >= stack_len(stack))
		exit (-10);
	return (stack->_data[idx]);
}

int		stack_contains(t_stack const *stack, int value)
{
	size_t	idx;

	idx = 0;
	while (idx < stack_len(stack))
	{
		if (stack->_data[idx] == value)
			return (1);
		idx += 1;
	}
	return (0);
}
