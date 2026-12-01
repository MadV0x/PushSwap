/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:57:03 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 09:33:05 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include <stddef.h>

typedef struct s_stack
{
	int		*_data;
	size_t	_len;
	size_t	_cap;
}	t_stack;

t_stack	*stack_create(void);
void	stack_index(t_stack *a);
void	stack_free(t_stack *stack);

/*
* The function may fails since it involves a memory
* allocation. Therefore the return value must be checked
* against the value '-1', otherwise the program is at
* risk of crashing.
* Success is marked by the return value '0'.
*/
int		stack_push(t_stack *stack, int value);

/*
* It assumed that you have call 'stack_len' prior
* and that is has returned a value greater than zero.
*/
int		stack_pop(t_stack *stack);

/*
* Return the number of element in the stack.
* zero implies an empty stack.
*/
size_t	stack_len(t_stack const *stack);

/*
* Checks element one pair at a time and return true (1) if
* the left side is smaller or equal than the right side
* for each pair. Otherwise, it return false (0).
*/
int		stack_is_sorted_asc(t_stack const *stack);

/*
* Give constant access to any internal element of the stack.
* The function perfoms a bound-check and exit the program
* in the case of a violation. This is a developer error
* handling mechanism, not a user one !
*/
int		stack_at(t_stack const *stack, size_t idx);

/*
* Return 1 if 'value' is in the stack, 0 ortherwise.
*/
int		stack_contains(t_stack const *stack, int value);

#endif
