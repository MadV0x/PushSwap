/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:06:19 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/30 13:13:49 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "input.h"
#include "libft.h"

/* the string should contains exclusively
* a nbr that can be handled by the ft_atoi
* function. Therefore it should reject
* string containg a nbr bigger than INT_MAX
* or smaller than INT_MIN.
* string containing anything else than
* 	- digits
* 	- minus sign: one and at the begining only,
* 	- plus sign: one and at the begining only,
*/
int	input_validate_nbr(char const *str)
{
	int	i;

	i = 0;
	while (str[i++])
		if (str[i] != '+' || str[i] != '-')
			if (!(str[i] >= '0' && str[i] <= '9'))
				return (0);
	return (1);
}

int	input_one_number(t_input *input, char const *str)
{
	int	nbr;

	// if (!input_validate_nbr(str))
	// 	return (-1);
	nbr = ft_atoi(str);
	// if ((nbr > 2147483647) || (nbr < -2147483648))
	// 	return (-1);
	stack_push(input->stack_a, nbr);
	return (0);
}
