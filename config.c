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
	ret->_counters = malloc(11 * sizeof(size_t));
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
