/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_bubble.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:07:26 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 23:52:36 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "operations.h"
#include "config.h"

static void	swap_if_needed(t_stack *stack, t_config *config)
{
	if (stack_len(stack) < 2)
		return ;
	if (stack_at(stack, stack_len(stack) - 1)
		> stack_at(stack, stack_len(stack) - 2))
		sa(stack, config);
}

static void	swap_if_needed_b(t_stack *stack, t_config *config)
{
	if (stack_len(stack) < 2)
		return ;
	if (stack_at(stack, stack_len(stack) - 1)
		< stack_at(stack, stack_len(stack) - 2))
		sb(stack, config);
}

void	sort_bubble(t_stack *a, t_stack *b, t_config *config)
{
	int	done;

	done = 0;
	while (!done)
	{
		while (stack_len(a) > 1)
		{
			swap_if_needed(a, config);
			if (stack_len(a) == 2)
				break ;
			pb(a, b, config);
			swap_if_needed_b(b, config);
		}
		while (stack_len(b) > 0)
		{
			swap_if_needed_b(b, config);
			pa(a, b, config);
			swap_if_needed(a, config);
		}
		done = stack_is_sorted_asc(a);
	}
}
