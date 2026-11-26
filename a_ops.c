/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_ops.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:47:02 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/26 17:46:08 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "a_push_swap.h"

void	*swap(t_stack *stack)
{
	unsigned char	*top;
	unsigned char	*bottom;

	if (stack->top <= 0)
		return ;
	top = pop(stack);
	bottom = pop(stack);
	push(stack, top);
	push(stack, bottom);
	return ;
}

void	*ss(t_stack *stack_a, t_stack *stack_b)
{
	swap(stack_a);
	swap(stack_b);
}

void	*pa(t_stack *stack_a, t_stack *stack_b)
{
	unsigned char	*top;
	unsigned char	*bottom;

	if (stack_b->top <= 0)
		return ;
	push(stack_a, peek(stack_b));
}

void	*pb(t_stack *stack_a, t_stack *stack_b)
{
	unsigned char	*top;
	unsigned char	*bottom;

	if (stack_a->top <= 0)
		return ;
	push(stack_b, peek(stack_a));
}

void	*rotate(t_stack *stack)
{
	unsigned char	*list[stack->top];
	int				top;
	int				i;

	top = stack->top;
	if (top <= 0)
		return ;
	push(stack, peek(stack));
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

void	rr(t_stack *stack_a, t_stack *stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
}

void	*reverse_rotate(t_stack *stack)
{
	unsigned char	*list[stack->top];
	int				top;
	int				i;

	top = stack->top;
	if (top <= 0)
		return ;
	push(stack, peek(stack));
	i = 0;
	while (i < top)
	{
		list[i] = pop(stack);
		i++;
	}
	while (i > 0)
	{
		push(stack, list[i - 1]);
		i--;
	}
	push(stack, list[top]);
}

void	rrr(t_stack *stack_a, t_stack *stack_b)
{
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
}
