/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_simple_algo.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:17:31 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/28 18:10:36 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "a_push_swap.h"

void	*rotate(t_stack *stack)
{
	unsigned char	list[stack->top];
	int				top;
	int				i;

	top = stack->top;
	if (top <= 0)
		return ;
	i = 0;
	while (i < top)
	{
		list[i] = pop(stack);
		i++;
	}
	push(stack, list[0]);
	while (i > 0)
	{
		push(stack, list[i]);
		i--;
	}
}

void	*sort(t_stack *stack)
{
	unsigned char	list[stack->top];
	int				top;
	int				i;
	int				j;
	int				k;

	top = stack->top;
	if (top <= 0)
		return ;
	i = 0;
	while (i < top)
	{
		list[i] = pop(stack);
		i++;
	}
	j = 0;
	while (list[j])
	{
		k = 0;
		while (list[j + k])
			if (list[j] > list[j + k])
				swap()
	}
	while (i > 0)
	{
		push(stack, list[i]);
		i--;
	}
}

void	bubble_sort()
