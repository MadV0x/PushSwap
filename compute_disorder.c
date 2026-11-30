/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:48:52 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/30 17:53:04 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

int	compute_disorder(t_stack *stack_a)
{
	unsigned long	i;
	unsigned long	j;
	int				mistakes;
	int				tot_pairs;

	i = 0;
	mistakes = 0;
	tot_pairs = 0;
	while (i < stack_a->_len - 1)
	{
		j = i + 1;
		while (j < stack_a->_len - 1)
		{
			tot_pairs += 1;
			if (stack_a->_data[i] > stack_a->_data[j])
				mistakes += 1;
			j++;
		}
		i++;
	}
	return (mistakes / tot_pairs * 10000);
}
