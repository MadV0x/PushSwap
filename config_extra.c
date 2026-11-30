/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   config_extra.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:56:32 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/30 20:56:35 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "libft.h"

void	conf_print_counters_part_1(t_config *cfg, int fd)
{
	ft_putstr_fd("sa: ", fd);
	ft_putnbr_fd(cfg->_counters[0], fd);
	ft_putstr_fd(" sb: ", fd);
	ft_putnbr_fd(cfg->_counters[1], fd);
	ft_putstr_fd(" ss: ", fd);
	ft_putnbr_fd(cfg->_counters[2], fd);
	ft_putstr_fd(" pa: ", fd);
	ft_putnbr_fd(cfg->_counters[3], fd);
	ft_putstr_fd(" pb: ", fd);
	ft_putnbr_fd(cfg->_counters[4], fd);
}

void	conf_print_counters_part_2(t_config *cfg, int fd)
{
	ft_putstr_fd("ra: ", 2);
	ft_putnbr_fd(cfg->_counters[5], fd);
	ft_putstr_fd(" rb: ", fd);
	ft_putnbr_fd(cfg->_counters[6], fd);
	ft_putstr_fd(" rr: ", fd);
	ft_putnbr_fd(cfg->_counters[7], fd);
	ft_putstr_fd(" rra: ", fd);
	ft_putnbr_fd(cfg->_counters[8], fd);
	ft_putstr_fd(" rrb: ", fd);
	ft_putnbr_fd(cfg->_counters[9], fd);
	ft_putstr_fd(" rrr: ", fd);
	ft_putnbr_fd(cfg->_counters[10], fd);
}
