/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_bubble.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:07:26 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/29 19:07:29 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "operations.h"
#include "config.h"

// Asume stack len is a least 2 !!!
static void	swap_if_needed(t_stack *stack, t_config *config)
{
	if (stack_at(stack, stack_len(stack) - 1)
		> stack_at(stack, stack_len(stack) - 2))
		sa(stack, config);
}

void	sort_bubble(t_stack *stack_a, t_stack *stack_b, t_config *config)
{
	int	done;

	done = 0;
	while (!done)
	{
		while (stack_len(stack_a) > 1)
		{
			swap_if_needed(stack_a, config);
			if (stack_len(stack_a) == 2)
				break ;
			pb(stack_a, stack_b, config);
		}
		while (stack_len(stack_b) > 0)
			pa(stack_a, stack_b, config);
		done = stack_is_sorted_asc(stack_a);
	}
}
