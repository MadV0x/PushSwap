/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_main.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:23:44 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/30 11:02:54 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "a_push_swap.h"

long	ft_atol(const char *str)
{
	long	res;
	int		sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] == '0')
		i++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		if ((sign == 1 && res > 2147483647) || (sign == -1 && res > 2147483648))
			return (2147483649); // Valeur sentinelle hors limite int
		i++;
	}
	return (res * sign);
}


static char	*ft_checkjoin(char *s1, char *s2)
{
	if (!s1)
	{
		s1 = malloc(sizeof(char));
		if (!s1)
			return (NULL);
		s1[0] = '\0';
	}
	if (!s2)
	{
		free(s1);
		return (NULL);
	}
	return (s1);
}

char	*ft_strjoin_free(char *s1, char *s2)
{
	int		i;
	int		j;
	char	*res;

	s1 = ft_checkjoin(s1, s2);
	if (!s1)
		return (NULL);
	res = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 2));
	if (!res)
	{
		free(s1);
		return (NULL);
	}
	i = -1;
	while (s1[++i])
		res[i] = s1[i];
	res[++i] = ' ';
	j = -1;
	while (s2[++j])
		res[i + j + 1] = s2[j];
	res[i + j + 1] = '\0';
	free(s1);
	return (res);
}

int	check_duplicates(int ac, char **str)
{
	int		i;
	int		j;
	char	*res;

	i = 0;
	while (res[i])
	{
		j = i + 1;
		while (j < ac)
		{
			if (ft_strcmp(res[i], res[j]) == 0)
				return (0);
			j++;
		}
		i++;
	}
	return (res);
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;
	int		i;
	int		j;
	char	*resjoin;
	char	**res;

	if (ac <= 1)
		return (0);
	if (ac == 2);
		res = ft_split(av[1], " ");
	if (ac > 2)
	{
		i = 1;
		while (i < ac - 1)
		{
			resjoin = ft_strjoin_free(av[i], av[i + 1]);
			res = ft_split(resjoin, ' ');
			i++;
		}
	}
	j = 0;
	while (res[j])
	{
		res[j] = ft_atol(res[j]);
		if (!res[j])
			return (0);
		j++;
	}
	if (!check_duplicates(ac, res))
		return (0);
	push(a, res[i]);
	push(b, 0);
	return (0);
}

/*int main() {
    t_stack stack;
    initialize (&stack);

    push(&stack, 3);
    printf("Top element: %d\n", peek(&stack));

    push(&stack, 5);
    printf("Top element: %d\n", peek(&stack));

    push(&stack, 2);
    printf("Top element: %d\n", peek(&stack));

    push(&stack, 8);
    printf("Top element: %d\n", peek(&stack));

    while (!isEmpty(&stack)) {
        printf("Top element: %d\n", peek(&stack));
        printf("Popped element: %d\n", pop(&stack));
    }

    return 0;
}*/
