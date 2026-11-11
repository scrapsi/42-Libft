/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:37:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 14:05:55 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*n_dest;
	unsigned char	*n_src;
	size_t			i;

	n_dest = (unsigned char *)dest;
	n_src = (unsigned char *)src;
	i = 0;
	if (n_dest > n_src)
	{
		while (n > 0)
		{
			n--;
			n_dest[n] = n_src[n];
		}
	}
	else
	{
		while (i < n)
		{
			n_dest[i] = n_src[i];
			i++;
		}
	}
	return (dest);
}

/* #include <stdio.h>

int	main(void)
{
	char n_s1[] = ""Hello, World!"";
	char n_s2[] = ""Hello, World!"";
	char *dest1;
	char *src1;
	char *dest2;
	char *src2;

	dest1 = n_s1 + 5;
	src1 = n_s1;
	dest2 = n_s2 + 5;
	src2 = n_s2;
	ft_memmove(dest1, src1, 5);
	memmove(dest2, src2, 5);
	printf("ft_memmove(dest1, src1, 5) : {%n_src}\n", n_s1);
	printf("memmove(dest2, src2, 5)    : {%n_src}\n", n_s2);

	return (0);
} */