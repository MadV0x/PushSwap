/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:06:33 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/30 19:46:00 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"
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
	// compute_disorder(input->stack_a);
	if (input->_config->algo == 1)
		sort_bubble(input->stack_a, input->stack_b, input->_config);
	if (input->_config->algo == 2)
		sort_chunk(input->stack_a, input->stack_b, input->_config);
	if (input->_config->algo == 3)
		sort_radix(input->stack_a, input->stack_b, input->_config);
	if (input->_config->algo == 4 || input->_config->algo == 0)
		sort_chunk(input->stack_a, input->stack_b, input->_config);
	print_bench(input->_config);
	input_destroy(input);
	return (0);
}
