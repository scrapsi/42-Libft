/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:19:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:29:22 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*n_dest;
	unsigned char	*n_src;
	size_t			i;

	n_dest = (unsigned char *)dest;
	n_src = (unsigned char *)src;
	i = 0;
	while (i < n)
	{
		n_dest[i] = n_src[i];
		i++;
	}
	return (dest);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	char *src;
	char dest1[100];
	char dest2[100];

	src = "Hello, World!";
	ft_memcpy(dest1, src, 5);
	memcpy(dest2, src, 5);
	printf("ft_memcpy(dest1, src, 5) : {%s}\n", dest1);
	printf("memcpy(dest2, src, 5)    : {%s}\n", dest2);

	return (0);
} */