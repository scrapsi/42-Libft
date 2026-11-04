/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:19:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:22:09 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t size)
{
	size_t			index;
	unsigned char	*n_dest;
	unsigned char	*n_src;

	n_dest = (unsigned char *)dest;
	n_src = (unsigned char *)src;
	index = 0;
	while (index < size)
	{
		n_dest[index] = n_src[index];
		index++;
	}
	return (dest);
}

/* #include <stdio.h>

int	main(void)
{
	char *src;
	char dest[100];

	src = "Hello World !";
	ft_memcpy(dest, src, 5);
	printf("ft_memcpy(dest, src, 5) : {%s}", dest);
	return (0);
} */