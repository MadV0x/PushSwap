/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:05:52 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/02 00:13:38 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORT_H
# define SORT_H

# include "stack.h"
# include "config.h"

/**
 * Computes disorder level of stack_a.
 */
char	*compute_disorder(t_stack *stack_a);

/**
 * Sorts the stacks using bubble sort algorithm.
 */
void	sort_bubble(t_stack *a, t_stack *b, t_config *config);

/**
 * Sorts the stacks using chunk-based algorithm.
 */
void	sort_chunk(t_stack *a, t_stack *b, t_config *cfg);

/**
 * Sorts the stacks using radix algorithm.
 */
void	sort_radix(t_stack *a, t_stack *b, t_config *cfg);

#endif
