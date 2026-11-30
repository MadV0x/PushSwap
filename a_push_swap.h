/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_push_swap.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:28:38 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/30 11:38:04 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef A_PUSH_SWAP_H

# define A_PUSH_SWAP_H

# include <stddef.h>
# include <stdio.h>

// Define the maximim capacity of the stack
# define MAX_SIZE 100

// Define a structure for the stack / nodes
typedef struct s_stack
{
	int	value;
	int	top;
	struct s_stack	*target;
	struct s_stack	*next;
	struct s_stack	*prev;
}		t_stack;

char	**ft_split(const char *s, char c);

// typedef struct s_push_swap
// {
// 	t_stack a;
// 	t_stack b;
// 	t_count count;
// }		t_push_swap;


#endif

