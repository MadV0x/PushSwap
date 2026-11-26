#ifndef STACK_H
# define STACK_H

#include <cstddef>

typedef struct s_stack
{
	int	*_data;
	size_t	_len;
	size_t	_cap;
}	t_stack;

t_stack	stack_create();
void	stack_destroy();
void	stack_push(t_stack *stack, int value);
int		stack_pop(t_stack *stack);
size_t	stack_len(t_stack *stack);

#endif
