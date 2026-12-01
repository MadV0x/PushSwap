/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   config.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:07:19 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 15:40:12 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "libft.h"
#include <stdlib.h>

static size_t	op_to_idx(char const *op_code)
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
	exit(-11);
	return (5000);
}

void	conf_add_op(t_config *config, char const *op_code)
{
	(void)config;
	config->_counters[op_to_idx(op_code)] += 1;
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
	ret->is_bench = 0;
	ret->algo = 0;
	ret->disorder = NULL;
	return (ret);
}

void	conf_free(t_config *config)
{
	if (!config)
		return ;
	free(config->_counters);
	free(config->disorder);
	free(config);
}

int	conf_total_op(t_config *cfg)
{
	int	ret;
	int	idx;

	ret = 0;
	idx = 0;
	while (idx < 11)
		ret += cfg->_counters[idx++];
	return (ret);
}
