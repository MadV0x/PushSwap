/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:57:03 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/02 00:04:49 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include <stddef.h>

/*
* Stack structure storing data array, its length, and allocated capacity.
*/
typedef struct s_stack
{
	int		*_data;
	size_t	_len;
	size_t	_cap;
}	t_stack;

/*
* Allocates and initializes a new stack.
*/
t_stack	*stack_create(void);

/*
* Assigns index values to elements in the stack.
*/
void	stack_index(t_stack *a);

/*
* Frees the stack and its internal data buffer.
*/
void	stack_free(t_stack *stack);

/*
* Pushes a value onto the stack, returning 0 on success or -1 on failure.
*/
int		stack_push(t_stack *stack, int value);

/*
* Pops and returns the top element from the stack.
*/
int		stack_pop(t_stack *stack);

/*
* Returns the total number of elements currently in the stack.
*/
size_t	stack_len(t_stack const *stack);

/*
* Returns 1 if the stack is sorted in ascending order, 0 otherwise.
*/
int		stack_is_sorted_asc(t_stack const *stack);

/*
* Returns the element at the given index, with bounds checking.
*/
int		stack_at(t_stack const *stack, size_t idx);

/*
* Returns 1 if the specified value is present in the stack, 0 otherwise.
*/
int		stack_contains(t_stack const *stack, int value);

/*
* Return 1 if 'value' is in the stack, 0 ortherwise.
*/
int		stack_contains(t_stack const *stack, int value);

#endif
