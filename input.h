/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:06:37 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/02 00:12:23 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef INPUT_H
# define INPUT_H

# include "config.h"
# include "stack.h"

/*
- Holds the program configuration and both sorting stacks.
*/
typedef struct s_input
{
	t_config	*_config;
	t_stack		*stack_a;
	t_stack		*stack_b;
}	t_input;

/*
* Parses command-line arguments and populates the input structure.
*/
t_input	*input_parse(int argc, char *argv[]);

/*
* Allocates and initializes a new input structure.
*/
t_input	*input_create(void);

/*
* Converts a string representation of a number into a long integer.
*/
long	ft_atol(const char *str);

/*
* Frees the input structure and its associated resources.
*/
void	input_free(t_input *input);

/*
* Processes and handles the parsed input data.
*/
void	treat_input(t_input *input);

/*
* Applies adaptive sorting strategy based on the input configuration.
*/
void	adaptative(t_input *input);

/*
* Checks and processes command-line flags or options.
*/
int		input_flag(t_input *input, char const *str);

/*
* Processes and adds number arguments to the stack.
*/
int		input_numbers(t_input *input, char const *str);

/*
* Validates if a given string represents a valid number.
*/
int		input_validate_nbr(char const *str);

/*
* Processes and handles a single number string argument.
*/
int		input_one_number(t_input *input, char const *str);

#endif
