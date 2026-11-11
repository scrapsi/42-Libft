/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:19:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 10:35:41 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*new_dest;
	unsigned char	*new_src;
	size_t			index;

	new_dest = (unsigned char *)dest;
	new_src = (unsigned char *)src;
	index = 0;
	while (index < n)
	{
		new_dest[index] = new_src[index];
		index++;
	}
	return (dest);
}

/* #include <stdio.h>

int	main(void)
{
	char *src;
	char dest1[100];
	char dest2[100];

	src = ""Hello, World!"";
	ft_memcpy(dest1, src, 5);
	memcpy(dest2, src, 5);
	printf("ft_memcpy(dest1, src, 5) : {%new_src}\n", dest1);
	printf("memcpy(dest2, src, 5)    : {%new_src}\n", dest2);

	return (0);
} */