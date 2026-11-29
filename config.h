/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   config.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:06:17 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/27 13:06:19 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONFIG_H
# define CONFIG_H

# include <stddef.h>

typedef struct s_config
{
	size_t	*_counters;
}	t_config;

void		conf_add_op(t_config *config, char const *op_code);

t_config	*conf_create(void);
void		conf_destroy(t_config *config);
#endif
