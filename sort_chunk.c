/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_chunk.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:28:16 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/30 19:09:06 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "operations.h"
#include "config.h"

static unsigned long	find_max_index(t_stack *b)
{
	unsigned long	i;
	unsigned long	max_idx;

	i = 0;
	max_idx = 0;
	while (i < stack_len(b))
	{
		if (stack_at(b, i) > stack_at(b, max_idx))
			max_idx = i;
		i++;
	}
	return (max_idx);
}

static void	push_chunks_to_b(t_stack *a, t_stack *b, t_config *cfg, int range)
{
	unsigned long	i;
	unsigned long	top_val;

	i = 0;
	while (stack_len(a) > 0)
	{
		top_val = stack_at(a, stack_len(a) - 1);
		if (top_val <= i)
		{
			pb(a, b, cfg);
			rb(b, cfg);
			i++;
		}
		else if (top_val <= i + range)
		{
			pb(a, b, cfg);
			i++;
		}
		else
			ra(a, cfg);
	}
}

void	sort_chunk(t_stack *a, t_stack *b, t_config *cfg)
{
	unsigned long	range;
	unsigned long	max_idx;

	if (stack_len(a) <= 100)
		range = 15;
	else
		range = 35;
	push_chunks_to_b(a, b, cfg, range);
	while (stack_len(b) > 0)
	{
		max_idx = find_max_index(b);
		if (max_idx >= stack_len(b) / 2)
			while (find_max_index(b) != stack_len(b) - 1)
				rb(b, cfg);
		else
			while (find_max_index(b) != stack_len(b) - 1)
				rrb(b, cfg);
		pa(a, b, cfg);
	}
}
