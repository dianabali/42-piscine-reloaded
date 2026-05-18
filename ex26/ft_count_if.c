/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbali <dbali@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 10:32:39 by dbali             #+#    #+#             */
/*   Updated: 2026/05/03 10:32:41 by dbali            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

/* int	long_str(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i > 5);
} */

int	ft_count_if(char **tab, int (*f)(char*))
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	if (!tab || !f)
		return (0);
	while (tab[i] != 0)
	{
		if (f(tab[i]) == 1)
			count++;
		i++;
	}
	return (count);
}

/* int	main(void)
{
	char *tab[] = {"one", "twoooo", "three", "fourrrrrrrrr", "five", "aaaaaa", 0};
	printf("%d\n", ft_count_if(tab, long_str));
	return (0);
} */
