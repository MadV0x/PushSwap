/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:48:52 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/30 21:25:16 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "libft.h"
#include <stdlib.h>

static char	*format_number(int nbr)
{
	char	*res;
	int		whole;
	int		dec;

	whole = nbr / 100;
	dec = nbr % 100;
	res = malloc(sizeof(char) * 6);
	if (!res)
		return (NULL);
	if (whole == 100)
	{
		free(res);
		return (ft_strdup("100.00"));
	}
	res[0] = (whole / 10) + '0';
	res[1] = (whole % 10) + '0';
	res[2] = '.';
	res[3] = (dec / 10) + '0';
	res[4] = (dec % 10) + '0';
	res[5] = '\0';
	return (res);
}

char	*compute_disorder(t_stack *stack_a)
{
	unsigned long	i;
	unsigned long	j;
	int				mistakes;
	int				tot_pairs;
	char			*res;

	i = 0;
	mistakes = 0;
	tot_pairs = 0;
	if (!stack_a || stack_a->_len <= 1)
		return (ft_strdup("00.00"));
	while (i < stack_a->_len - 1)
	{
		j = i + 1;
		while (j < stack_a->_len)
		{
			tot_pairs += 1;
			if (stack_a->_data[i] < stack_a->_data[j])
				mistakes += 1;
			j++;
		}
		i++;
	}
	res = format_number((int)((long)mistakes * 10000) / tot_pairs);
	return (res);
}
