/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 18:00:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:28:52 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	int	index;

	index = 0;
	while ((s1[index] == s2[index]) && index < n)
		index++;
	return (s1[index] - s2[index]);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	printf("ft_strncmp(Hello, Hi, 5) : {%d}\n", ft_strncmp("Hello", "Hi", 5));
	printf("strncmp(Hello, Hi, 5)    : {%d}", strncmp("Hello", "Hi", 5));
	return (0);
} */