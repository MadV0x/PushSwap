/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:06:19 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/30 13:33:47 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "input.h"
#include "libft.h"
#include "stack.h"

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
	if (!str || !str[0])
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	input_one_number(t_input *input, char const *str)
{
	int	nbr;

	if (!input_validate_nbr(str))
		return (-1);
	nbr = ft_atoi(str);
	if ((nbr > 2147483647) || (nbr < -2147483648))
		return (-1);
	if (stack_contains(input->stack_a, nbr))
		return (-1);
	stack_push(input->stack_a, nbr);
	return (0);
}
