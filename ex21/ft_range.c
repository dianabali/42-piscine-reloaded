/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbali <dbali@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 11:05:23 by dbali             #+#    #+#             */
/*   Updated: 2026/04/30 11:05:24 by dbali            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	*ft_range(int min, int max)
{
	int	*arr;
	int	i;

	i = 0;
	arr = (int *) malloc(sizeof(int) * ((max - min) + 1));
	if (min >= max)
	{
		arr = NULL;
		return (0);
	}
	while (min < max)
	{
		arr[i] = min;
		i++;
		min++;
	}
	return (arr);
}

/* int	main(void)
{
	int min = -5;
	int max = 5;
	int *range = ft_range(min, max);
	int size = max - min;
	
	for (int i = 0; i < size; i++)
		printf("%d\n", range[i]);
	free(range);
} */
