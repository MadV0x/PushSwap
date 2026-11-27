/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:57:25 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/26 16:57:27 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

# include "config.h"
# include "stack.h"

void	sa(t_stack *stack, t_config *config);
void	sb(t_stack *stack, t_config *config);
void	ss(t_stack *stack_a, t_stack *stack_b, t_config *config);

void	pa(t_stack *stack_a, t_stack *stack_b, t_config *config);
void	pb(t_stack *stack_a, t_stack *stack_b, t_config *config);

void	ra(t_stack *stack, t_config *config);
void	rb(t_stack *stack, t_config *config);
void	rr(t_stack *stack_a, t_stack *stack_b, t_config *config);

void	rra(t_stack *stack, t_config *config);
void	rrb(t_stack *stack, t_config *config);
void	rrr(t_stack *stack_a, t_stack *stack_b, t_config *config);

#endif
