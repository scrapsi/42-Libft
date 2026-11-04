/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:05:03 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 14:23:24 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	index;

	index = 0;
	while (index < size - 1)
	{
		dest[index] = src[index];
		index++;
	}
	dest[size - 1] = '\0';
	return (ft_strlen(src));
}

/* #include <stdio.h>

int main (void)
{
	char	dest[5];
	char	src[] = "Hello World !";

	printf("src lenght : {%zu}\n", ft_strlcpy(dest, src, 5));
	printf("ft_strlcpy(dest, src, 5) : {%s}", dest);
	return (0);
} */