/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:37:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:29:51 by baantoin         ###   ########.fr       */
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
		while (size)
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

/* #include <stdio.h>

int	main(void)
{
	char	string1[] = "Hello World !";
	char	*dest1;
	char	*src1;
	char	string2[] = "Hello World !";
	char	*dest2;
	char	*src2;

	dest1 = string1 + 5;
	src1 = string1;
	dest2 = string2 + 5;
	src2 = string2;
	ft_memmove(dest1, src1, 5);
	memmove(dest2, src2, 5);
	printf("ft_memmove(dest1, src1, 5) : {%s}\n", string1);
	printf("memmove(dest2, src2, 5)    : {%s}", string2);
	return (0);
} */