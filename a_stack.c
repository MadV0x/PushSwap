/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_stack.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:05:19 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/26 14:56:51 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "a_push_swap.h"

// Function to initialize the stack
void initialize(t_stack *stack)
{
    stack->top = -1;
}

// Function to check if the stack is empty
// bool    isEmpty(t_stack *stack)
// {
//     return (stack->top == -1);
// }

// // Function to check if the stack is full
// bool    isFull(t_stack *stack)
// {
//     return stack->top >= MAX_SIZE - 1;
// }

// Function to push an element onto the stack
void push(t_stack *stack, int value)
{
    // if (isFull(stack))
    // {
    //     printf("Stack Overflow\n");
    //     return;
    // }
    stack->arr[++stack->top] = value;
    //printf("Pushed %d onto the stack\n", value);
}

// Function to pop an element from the stack
int pop(t_stack *stack)
{
    // if (isEmpty(stack))
    // {
    //     printf("Stack Underflow\n");
    //     return -1;
    // }
    int popped = stack->arr[stack->top];
    stack->top--;
    //printf("Popped %d from the stack\n", popped);
    return popped;
}

// Function to peek the top element of the stack
int peek(t_stack *stack)
{
    // if (isEmpty(stack))
    // {
    //     printf("Stack is empty\n");
    //     return -1;
    // }
    return stack->arr[stack->top];
}

