/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:57:03 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/26 16:57:05 by ahamdi-c         ###   ########lyon.fr   */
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
void	stack_destroy(t_stack *stack);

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
size_t	stack_len(t_stack *stack);

#endif
