/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:06:37 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/30 13:04:14 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef INPUT_H
# define INPUT_H

# include "config.h"
# include "stack.h"

typedef struct s_input
{
	t_config	*_config;
	t_stack		*stack_a;
	t_stack		*stack_b;
}	t_input;

t_input	*input_parse(int argc, char *argv[]);

t_input	*input_create(void);
void	input_destroy(t_input *input);

int		input_flag(t_input *input, char const *str);
int		input_numbers(t_input *input, char const *str);

int		input_validate_nbr(char const *str);
int		input_one_number(t_input *input, char const *str);

#endif
