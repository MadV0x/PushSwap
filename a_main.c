/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_main.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:23:44 by artmeuni          #+#    #+#             */
/*   Updated: 2026/11/26 18:01:58 by artmeuni         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "a_push_swap.h"

char    check_duplicates(void *s)
{
    int i;

    i = 0;
    while (s)
    {
        if (s == s + i)
            return (NULL);
        i++;
    }
    return (1)
}

int	main(int ac, char **av)
{
	t_stack	a;
    t_stack b;
	int		i;

	if (ac <= 1)
		return (0);
	i = 1;
	while (i < ac)
	{
        check_duplicates(av[i]);
        if (!check_duplicates)
            return (0);
		push(a, av[i]);
        push(b, 0);
	}
    return (0)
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
