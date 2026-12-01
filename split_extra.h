/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_extra.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:54:50 by artmeuni          #+#    #+#             */
/*   Updated: 2026/12/02 00:16:48 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPLIT_EXTRA_H
# define SPLIT_EXTRA_H

/*
* Split utility operations:
* calculates array length
*/
int			split_len(char **tab);

/*
* frees strings in arrays.
*/
void		split_free(char **tab);

#endif
