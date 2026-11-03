/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:37:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/03 15:35:07 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t size)
{
	unsigned char	*n_src;
	unsigned char	*n_dest;
	size_t			index;

	n_src = (unsigned char *)src;
	n_dest = (unsigned char *)dest;
	index = 0;
	if (n_src < n_dest)
	{
		while (size > 0)
		{
			size--;
			n_dest[size] = n_src[size];
		}
	}
	else
	{
		while (index < size)
		{
			n_dest[size] = n_src[size];
			index++;
		}
	}
	return (dest);
}
/*
#include <stdio.h>

int	main(void)
{
	char	target1[] = "Hello World !";
	char	*p1;
	char	*source1;
	char	target2[] = "Hello World !";
	char	*p2;
	char	*source2;

	p1 = target1 + 5;
	source1 = target1;
	p2 = target2 + 5;
	source2 = target2;
	ft_memmove(p1, source1, 5);
	memmove(p2, source2, 5);
	printf("ft_memset {%s}, original memset {%s}", target1, target2);
}
*/