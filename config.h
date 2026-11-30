/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   config.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:06:17 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/30 21:18:17 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONFIG_H
# define CONFIG_H

# include <stddef.h>

typedef struct s_config
{
	size_t	*_counters;
	int		is_bench;
	int		algo;
	char	*disorder;
}	t_config;

void		conf_add_op(t_config *config, char const *op_code);
int			conf_total_op(t_config *cfg);
void		conf_print_counters_part_1(t_config *cfg, int fd);
void		conf_print_counters_part_2(t_config *cfg, int fd);

t_config	*conf_create(void);
void		conf_destroy(t_config *config);

#endif
