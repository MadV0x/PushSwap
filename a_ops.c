/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_ops.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:47:02 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/28 18:16:07 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "a_push_swap.h"

void	*sa(t_stack *stack)
{
	unsigned char	*top;
	unsigned char	*bottom;

	if (stack->top <= 0)
		return ;
	top = pop(stack);
	bottom = pop(stack);
	push(stack, top);
	push(stack, bottom);
	write(1, "sa", 1);
	return ;
}

void	*sb(t_stack *stack)
{
	unsigned char	*top;
	unsigned char	*bottom;

	if (stack->top <= 0)
		return ;
	top = pop(stack);
	bottom = pop(stack);
	push(stack, top);
	push(stack, bottom);
	write(1, "sb", 1);
	return ;
}

void	*ss(t_stack *stack_a, t_stack *stack_b)
{
	swap(stack_a);
	write(1, "sa", 1);
	swap(stack_b);
	write(1, "sb", 1);
}

void	*pa(t_stack *stack_a, t_stack *stack_b)
{
	unsigned char	*top;
	unsigned char	*bottom;

	if (stack_b->top <= 0)
		return ;
	push(stack_a, pop(stack_b));
	write(1, "pa", 1);
}

void	*pb(t_stack *stack_a, t_stack *stack_b)
{
	unsigned char	*top;
	unsigned char	*bottom;

	if (stack_a->top <= 0)
		return ;
	push(stack_b, pop(stack_a));
	write(1, "pb", 1);
}

void	*ra(t_stack *stack)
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
	write(1, "ra", 1);
}

void	*rb(t_stack *stack)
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
	write(1, "rb", 1);
}

void	rr(t_stack *stack_a, t_stack *stack_b)
{
	ra(stack_a);
	rb(stack_b);
	write(1, "rr", 1);
}

void	*rra(t_stack *stack)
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
	while (i > 0)
	{
		push(stack, list[i - 1]);
		i--;
	}
	push(stack, list[top]);
	write(1, "rra", 1);
}

void	*rrb(t_stack *stack)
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
	while (i > 0)
	{
		push(stack, list[i - 1]);
		i--;
	}
	push(stack, list[top]);
	write(1, "rrb", 1);
}

void	rrr(t_stack *stack_a, t_stack *stack_b)
{
	rra(stack_a);
	rrb(stack_b);
	write(1, "rrr", 1);
}
