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

// Asume stack len is a least 2 !!!
static void	swap_if_needed(t_stack *stack, t_config *config)
{
	if (stack_at(stack, stack_len(stack) - 1)
		> stack_at(stack, stack_len(stack) - 2))
		sa(stack, config);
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
		}
		while (stack_len(b) > 0)
			pa(a, b, config);
		done = stack_is_sorted_asc(a);
	}
}
