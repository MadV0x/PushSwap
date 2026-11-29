#ifndef INPUT_H
# define INPUT_H

#include "config.h"
#include "stack.h"

typedef	struct	s_input
{
	t_config	*_config;
	t_stack	*stack_a;
	t_stack *stack_b;
}	t_input;

t_input	*input_parse(int argc, char *argv[]);

t_input	*input_create();
void	input_destroy(t_input *input);

int	input_flag(t_input *input, char const *str);
int	input_numbers(t_input *input, char const *str);

int	input_validate_nbr(char const *str);

#endif
