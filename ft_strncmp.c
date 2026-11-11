/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 18:00:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 14:02:10 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && s1[i] == s2[i])
	{
		if (s1[i] == '\0')
			return (0);
		i++;
	}
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/* #include <stdio.h>

int	main(void)
{
	printf("ft_strncmp(Hello, Hi, 5) : {%d}\n", ft_strncmp("Hello", "Hi", 5));
	printf("strncmp(Hello, Hi, 5)    : {%d}\n\n", strncmp("Hello", "Hi", 5));

	printf("ft_strncmp(Hi, Hi, 5) : {%d}\n", ft_strncmp("Hello", "Hello", 5));
	printf("strncmp(Hi, Hi, 5)    : {%d}\n\n", strncmp("Hello", "Hello", 5));

	printf("ft_strncmp(Hello, Hi, 0) : {%d}\n", ft_strncmp("Hello", "Hi", 0));
	printf("strncmp(Hello, Hi, 0)    : {%d}\n", strncmp("Hello", "Hi", 0));

	return (0);
} */