/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   config.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:06:17 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/02 00:11:46 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONFIG_H
# define CONFIG_H

# include <stddef.h>

/*
* Configuration structure holding operation counters, benchmark flags,
* algorithm choice, and disorder metrics.
*/
typedef struct s_config
{
	size_t	*_counters;
	int		is_bench;
	int		algo;
	char	*disorder;
}	t_config;

/*
* Operation tracking functions: records performed operations and
* calculates the total count.
*/
void		conf_add_op(t_config *config, char const *op_code);
int			conf_total_op(t_config *cfg);

/*
* Counter output functions: prints detailed benchmark and operation
* statistics to the given file descriptor.
*/
void		conf_print_counters_part_1(t_config *cfg, int fd);
void		conf_print_counters_part_2(t_config *cfg, int fd);

/*
* Lifecycle functions: allocates and frees the configuration structure.
*/
t_config	*conf_create(void);
void		conf_free(t_config *config);

#endif
