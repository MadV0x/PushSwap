#include "stack.h"
#include <stdlib.h>

int	stack_is_sorted_asc(t_stack const *stack)
{
	size_t	idx;

	idx = 0;
	while (idx < (stack_len(stack) - 1))
	{
		if (stack->_data[idx] > stack->_data[idx + 1])
			return (0);
		idx += 1;
	}
	return (1);
}

int	stack_at(t_stack const *stack, size_t idx)
{
	if (idx >= stack_len(stack))
		exit(-10);
	return (stack->_data[idx]);
}
