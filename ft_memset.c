/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:46:09 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:22:04 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int value, size_t size)
{
	unsigned char	*n_ptr;
	unsigned char	c;
	size_t			index;

	n_ptr = (unsigned char *)ptr;
	c = (unsigned char)value;
	index = 0;
	while (index < size)
	{
		n_ptr[index] = c;
		index++;
	}
	return (ptr);
}

/* #include <stdio.h>

int	main(void)
{
	char	*src;
	char	dest[100];

	src = "Hello World !";
	ft_memset(dest, 'x', 5);
	printf("ft_memset(dest, 'x', 5) : {%s}", dest);
	return (0);
} */