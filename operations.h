/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:57:25 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/02 00:10:40 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

# include "config.h"
# include "stack.h"

/*
* Swap operations: swaps the first two elements at the top of
* stack a, stack b, or both.
*/
void	sa(t_stack *stack, t_config *config);
void	sb(t_stack *stack, t_config *config);
void	ss(t_stack *a, t_stack *b, t_config *config);

/*
* Push operations: takes the top element from one stack and puts
* it at the top of the other.
*/
void	pa(t_stack *a, t_stack *b, t_config *config);
void	pb(t_stack *a, t_stack *b, t_config *config);

/*
* Rotate operations: shifts up all elements of stack a,
* stack b, or both by 1.
*/
void	ra(t_stack *stack, t_config *config);
void	rb(t_stack *stack, t_config *config);
void	rr(t_stack *a, t_stack *b, t_config *config);

/*
* Reverse rotate operations: shifts down all elements of stack a,
* stack b, or both by 1.
*/
void	rra(t_stack *stack, t_config *config);
void	rrb(t_stack *stack, t_config *config);
void	rrr(t_stack *a, t_stack *b, t_config *config);

#endif
