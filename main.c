/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:06:33 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 16:04:34 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"
#include "input.h"
#include "error_handling.h"

int	main(int argc, char *argv[])
{
	t_input	*input;

	if (argc == 1)
		return (0);
	input = input_parse(argc - 1, argv + 1);
	if (!input)
		return (error_handling());
	treat_input(input);
	print_bench(input->_config);
	input_free(input);
	return (0);
}
