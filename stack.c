/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:56:51 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/26 16:56:53 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include <stdlib.h>

t_stack	*stack_create(void)
{
	t_stack	*ret;
	size_t	default_cap;

	default_cap = 16;
	ret = malloc(sizeof(t_stack));
	if (!ret)
		return (0);
	ret->_data = malloc(default_cap * sizeof(int));
	if (!ret->_data)
	{
		free(ret);
		return (0);
	}
	ret->_len = 0;
	ret->_cap = default_cap;
	return (ret);
}

void	stack_destroy(t_stack *stack)
{
	if (!stack)
		return ;
	free(stack->_data);
	free(stack);
}

int	stack_push(t_stack *stack, int value)
{
	int		*new_data;
	size_t	idx;

	if (stack->_len == stack->_cap)
	{
		stack->_cap *= 2;
		new_data = malloc(stack->_cap * sizeof(int));
		if (!new_data)
		{
			stack_destroy(stack);
			return (-1);
		}
		idx = 0;
		while (idx++ < stack->_len)
			new_data[idx - 1] = stack->_data[idx - 1];
		free(stack->_data);
		stack->_data = new_data;
	}
	stack->_data[stack->_len++] = value;
	return (0);
}

int	stack_pop(t_stack *stack)
{
	stack->_len -= 1;
	return (stack->_data[stack->_len]);
}

size_t	stack_len(t_stack const *stack)
{
	return (stack->_len);
}
