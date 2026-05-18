/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbali <dbali@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 14:44:20 by dbali             #+#    #+#             */
/*   Updated: 2026/04/28 14:44:21 by dbali            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/* int	main(void)
{
	int a = 10;
	int b = 20;
	
	printf("before: \n");
	printf("a: %d\n", a);
	printf("b: %d\n", b);
	
	ft_swap(&a, &b);
	
	printf("\nafter: \n");
	printf("a: %d\n", a);
	printf("b: %d\n", b);
} */
