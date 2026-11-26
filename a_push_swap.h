/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_push_swap.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:28:38 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/26 14:08:38 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef A_PUSH_SWAP_H

# define A_PUSH_SWAP_H

# include <stddef.h>
# include <stdio.h>
# include <stdbool.h>

// Define the maximim capacity of the stack
# define MAX_SIZE 100

// Define a structure for the stack
typedef struct s_list
{
	int	arr[MAX_SIZE];
	int	top;
}		t_stack;

#endif

