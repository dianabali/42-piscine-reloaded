/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbali <dbali@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 10:53:24 by dbali             #+#    #+#             */
/*   Updated: 2026/04/30 10:53:25 by dbali            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>
// #include <string.h>

char	*ft_strdup(char *src)
{
	int		i;
	int		length;
	char	*target;

	length = 0;
	while (src[length])
		length++;
	target = (char *) malloc(sizeof(char) * (length + 1));
	if (target == NULL)
		return (NULL);
	i = 0;
	while (i < length)
	{
		target[i] = src[i];
		i++;
	}
	target[i] = '\0';
	return (target);
}

/* int	main(void)
{
	char	str[] = "hello";
	printf("myfunc: %s\n", ft_strdup(str));
	printf("strdup: %s\n", strdup(str));
} */
