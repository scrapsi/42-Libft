/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 18:00:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:45:36 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && s1[i] && s1[i] == s2[i])
		i++;
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	printf("ft_strncmp(Hello, Hi, 5) : {%d}\n", ft_strncmp("Hello", "Hi", 5));
	printf("strncmp(Hello, Hi, 5)    : {%d}\n\n", strncmp("Hello", "Hi", 5));

	printf("ft_strncmp(4) : {%d}\n", ft_strncmp("Helleo", "Helldo", 4));
	printf("strncmp(4)    : {%d}\n\n", strncmp("Helleo", "Helldo", 4));

	printf("ft_strncmp(Hello, Hi, 0) : {%d}\n", ft_strncmp("Hello", "Hi", 0));
	printf("strncmp(Hello, Hi, 0)    : {%d}\n", strncmp("Hello", "Hi", 0));

	return (0);
} */