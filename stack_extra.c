/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_extra.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:07:10 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 09:34:39 by artmeuni         ###   ########lyon.fr   */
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

int	stack_contains(t_stack const *stack, int value)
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

void	stack_index(t_stack *a)
{
	int	*ranks;
	int	i;
	int	j;
	int	rank;

	ranks = malloc(sizeof(int) * stack_len(a));
	if (!ranks)
		return ;
	i = 0;
	while (i < (int)a->_len)
	{
		rank = 0;
		j = -1;
		while (++j < (int)a->_len)
		{
			if (a->_data[j] < a->_data[i])
				rank++;
			j++;
		}
		ranks[i] = rank;
		i++;
	}
	while (i-- >= 0)
		a->_data[i] = ranks[i];
	free(ranks);
}
