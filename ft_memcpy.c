/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:19:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 15:56:50 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *s1, const void *s2, size_t n)
{
	unsigned char	*s;
	unsigned char	*d;
	size_t			index;

	d = (unsigned char *)s1;
	s = (unsigned char *)s2;
	index = 0;
	while (index < n)
	{
		d[index] = s[index];
		index++;
	}
	return (s1);
}

/* #include <stdio.h>

int	main(void)
{
	char *s;
	char d[100];

	s = "Hello World !";
	ft_memcpy(d, s, 5);
	printf("ft_memcpy(d, s, 5) : {%s}", d);
	return (0);
} */