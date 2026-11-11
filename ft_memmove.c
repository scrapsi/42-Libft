/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:37:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 10:35:37 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*new_dest;
	unsigned char	*new_src;
	size_t			index;

	new_dest = (unsigned char *)dest;
	new_src = (unsigned char *)src;
	index = 0;
	if (new_dest > new_src)
	{
		while (n > 0)
		{
			n--;
			new_dest[n] = new_src[n];
		}
	}
	else
	{
		while (index < n)
		{
			new_dest[index] = new_src[index];
			index++;
		}
	}
	return (dest);
}

/* #include <stdio.h>

int	main(void)
{
	char string1[] = ""Hello, World!"";
	char string2[] = ""Hello, World!"";
	char *dest1;
	char *src1;
	char *dest2;
	char *src2;

	dest1 = string1 + 5;
	src1 = string1;
	dest2 = string2 + 5;
	src2 = string2;
	ft_memmove(dest1, src1, 5);
	memmove(dest2, src2, 5);
	printf("ft_memmove(dest1, src1, 5) : {%new_src}\n", string1);
	printf("memmove(dest2, src2, 5)    : {%new_src}\n", string2);

	return (0);
} */