/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:06:33 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/27 13:06:37 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "input.h"
#include "sort.h"
#include "error_handling.h"

int	main(int argc, char *argv[])
{
	t_input	*input;

	if (argc == 1)
		return (error_handling());
	input = input_parse(argc - 1, argv + 1);
	if (!input)
		return (error_handling());
	sort_bubble(input->stack_a, input->stack_b, input->_config);
	input_destroy(input);
	return (0);
}
