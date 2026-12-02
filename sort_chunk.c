/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_chunk.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:28:16 by artmeuni          #+#    #+#             */
/*   Updated: 2026/12/02 16:27:02 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "operations.h"
#include "config.h"

static int	find_max_idx(t_stack *b)
{
	int	i;
	int	max_idx;

	i = 0;
	max_idx = 0;
	while (i < (int)stack_len(b))
	{
		if (stack_at(b, i) > stack_at(b, max_idx))
			max_idx = i;
		i++;
	}
	return (max_idx);
}

static void	push_chunks(t_stack *a, t_stack *b, t_config *cfg, int range)
{
	int	top;
	int	i;

	i = 0;
	while (stack_len(a) > 0)
	{
		top = stack_at(a, stack_len(a) - 1);
		if (top <= i)
		{
			pb(a, b, cfg);
			rb(b, cfg);
			i++;
		}
		else if (top <= i + range)
		{
			pb(a, b, cfg);
			i++;
		}
		else
			ra(a, cfg);
	}
}

static void	push_back_sorted(t_stack *a, t_stack *b, t_config *cfg)
{
	int	max_idx;
	int	len;

	while (stack_len(b) > 0)
	{
		len = stack_len(b);
		max_idx = find_max_idx(b);
		if (max_idx >= len / 2)
		{
			while (max_idx++ < len - 1)
				rb(b, cfg);
		}
		else
		{
			while (max_idx-- >= 0)
				rrb(b, cfg);
		}
		pa(a, b, cfg);
	}
}

void	sort_chunk(t_stack *a, t_stack *b, t_config *cfg)
{
	int	range;

	stack_index(a);
	range = 5;
	if (stack_len(a) >= 30)
		range = 10;
	if (stack_len(a) > 100)
		range = 15;
	if (stack_len(a) > 500)
		range = 30;
	push_chunks(a, b, cfg, range);
	push_back_sorted(a, b, cfg);
}
