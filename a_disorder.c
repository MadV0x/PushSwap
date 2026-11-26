/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_disorder.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:48:52 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/26 18:00:38 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "a_push_swap.h"

int	*compute_disorder(t_stack *stack_a)
{
	int				i;
	int				j;
	int				mstk;
	int				tot_pairs;
	unsigned char	*a;

	i = 0;
	mstk = 0;
	tot_pairs = 0;
	a = (unsigned char)stack_a;
	while (i < stack_a->top - 1)
	{
		j = i + 1;
		while (j < stack_a->top - 1)
		{
			tot_pairs += 1;
			if (a[i] > a[j])
				mstk += 1;
			j++;
		}
		i++;
	}
	return (mstk / tot_pairs);
}
