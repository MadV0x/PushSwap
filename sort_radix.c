/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:47:54 by artmeuni          #+#    #+#             */
/*   Updated: 2026/12/01 09:33:45 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "operations.h"
#include "config.h"

void	sort_radix(t_stack *a, t_stack *b, t_config *cfg)
{
	int	size;
	int	max_exp;
	int	exp;
	int	j;

	stack_index(a);
	size = stack_len(a);
	max_exp = size - 1;
	exp = 1;
	while (max_exp / exp > 0)
	{
		j = 0;
		while (j < size)
		{
			if ((stack_at(a, stack_len(a) - 1) / exp) % 2 == 0)
				pb(a, b, cfg);
			else
				ra(a, cfg);
			j++;
		}
		while (stack_len(b) > 0)
			pa(a, b, cfg);
		exp *= 2;
	}
}

