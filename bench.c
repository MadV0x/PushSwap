/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:08:37 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/12/01 09:45:14 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"
#include "config.h"
#include "libft.h"

static void	print_disorder(t_config *cfg)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putstr_fd(cfg->disorder, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_strategy(int algo)
{
	if (algo == 4 || algo == 0)
		ft_putendl_fd("[bench] strategy: Adaptive", 2);
	else if (algo == 1)
		ft_putendl_fd("[bench] strategy: Simple", 2);
	else if (algo == 2)
		ft_putendl_fd("[bench] strategy: Medium", 2);
	else if (algo == 3)
		ft_putendl_fd("[bench] strategy: Complex", 2);
	else if (algo == 5)
		ft_putendl_fd("[bench] strategy: Simple (Adaptative auto)", 2);
	else if (algo == 6)
		ft_putendl_fd("[bench] strategy: Medium (Adaptative auto)", 2);
	else if (algo == 7)
		ft_putendl_fd("[bench] strategy: Complex (Adaptative auto)", 2);
}

static void	print_total_ops(t_config *cfg)
{
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(conf_total_op(cfg), 2);
	ft_putchar_fd('\n', 2);
}

void	print_bench(t_config *cfg)
{
	if (! cfg->is_bench)
		return ;
	print_disorder(cfg);
	print_strategy(cfg->algo);
	print_total_ops(cfg);
	ft_putstr_fd("[bench] ", 2);
	conf_print_counters_part_1(cfg, 2);
	ft_putstr_fd("\n[bench] ", 2);
	conf_print_counters_part_2(cfg, 2);
	ft_putchar_fd('\n', 2);
}
