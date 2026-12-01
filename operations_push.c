/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:08:25 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 23:54:08 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "config.h"

static int	push(t_stack *into, t_stack *from)
{
	if (stack_len(from) == 0)
		return (-1);
	stack_push(into, stack_pop(from));
	return (0);
}

void	pa(t_stack *a, t_stack *b, t_config *config)
{
	if (push(a, b) == -1)
		return ;
	conf_add_op(config, "pa");
}

void	pb(t_stack *a, t_stack *b, t_config *config)
{
	if (push(b, a) == -1)
		return ;
	conf_add_op(config, "pb");
}
