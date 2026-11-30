/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   config.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:07:19 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/27 13:07:21 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "libft.h"
#include <stddef.h>
#include <stdlib.h>

void	conf_add_op(t_config *config, char const *op_code)
{
	(void)config;
	ft_putendl_fd((char *)op_code, 1);
}

t_config	*conf_create(void)
{
	t_config	*ret;

	ret = malloc(sizeof(t_config));
	if (!ret)
		return (0);
	ret->_counters = ft_calloc(11, sizeof(size_t));
	if (!(ret->_counters))
	{
		free(ret);
		return (0);
	}
	return (ret);
}

void	conf_destroy(t_config *config)
{
	free(config->_counters);
	free(config);
}

size_t	conf_op_to_idx(char const *op_code)
{
	if (ft_strncmp(op_code, "sa", 2) == 0)
		return (0);
	else if (ft_strncmp(op_code, "sb", 2) == 0)
		return (1);
	else if (ft_strncmp(op_code, "ss", 2) == 0)
		return (2);
	else if (ft_strncmp(op_code, "pa", 2) == 0)
		return (3);
	else if (ft_strncmp(op_code, "pb", 2) == 0)
		return (4);
	else if (ft_strncmp(op_code, "ra", 2) == 0)
		return (5);
	else if (ft_strncmp(op_code, "rb", 2) == 0)
		return (6);
	else if (ft_strncmp(op_code, "rra", 3) == 0)
		return (8);
	else if (ft_strncmp(op_code, "rrb", 3) == 0)
		return (9);
	else if (ft_strncmp(op_code, "rrr", 3) == 0)
		return (10);
	else if (ft_strncmp(op_code, "rr", 2) == 0)
		return (7);
}
