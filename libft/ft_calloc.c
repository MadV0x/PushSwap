/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:07:01 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/19 09:28:03 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t n, size_t elt_size)
{
	void	*ret;

	if (n == 0 || elt_size == 0)
		return (malloc(0));
	if ((((size_t)0 - 1) / elt_size) < n)
		return (0);
	ret = malloc(n * elt_size);
	if (! ret)
		return (0);
	ft_memset(ret, 0, n * elt_size);
	return (ret);
}
