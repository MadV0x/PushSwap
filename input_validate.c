/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:06:19 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/29 19:06:23 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "input.h"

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
	(void)str;
	return (1);
}

int	input_one_number(t_input *input, char const *str)
{
	if (! input_validate_nbr(str))
		return (-1);
	stack_push(input->stack_a, ft_atoi(str));
	return (0);
}
