/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:05:52 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/30 19:50:40 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORT_H
# define SORT_H

# include "stack.h"
# include "config.h"

char		*compute_disorder(t_stack *stack_a);
void	sort_bubble(t_stack *stack_a, t_stack *stack_b, t_config *config);
void	sort_chunk(t_stack *a, t_stack *b, t_config *cfg);
void	sort_radix(t_stack *a, t_stack *b, t_config *cfg);

#endif
