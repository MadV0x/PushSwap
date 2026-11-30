/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_stack.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:05:19 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/30 10:05:20 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "a_push_swap.h"

// Function to initialize the stack
void initialize(t_stack *stack)
{
    stack->top = -1;
}

// Function to push an element onto the stack
void push(t_stack *stack, int value)
{
    stack->arr[++stack->top] = value;
}

// Function to pop an element from the stack
int pop(t_stack *stack)
{
    int popped = stack->arr[stack->top];
    stack->top--;
    return popped;
}

