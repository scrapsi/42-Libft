/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 18:00:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 08:46:14 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	index;

	index = 0;
	while (index < n && s1[index] == s2[index])
	{
		if (s1[index] == '\0')
			return (0);
		index++;
	}
	if (index == n)
		return (0);
	return ((unsigned char)s1[index] - (unsigned char)s2[index]);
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