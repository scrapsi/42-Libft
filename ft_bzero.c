/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:05:30 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:29:30 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *ptr, size_t size)
{
	unsigned char	*n_ptr;
	size_t			index;

	n_ptr = (unsigned char *)ptr;
	index = 0;
	while (index < size)
	{
		n_ptr[index] = '\0';
		index++;
	}
}

/* #include <stdio.h>

int	main(void)
{
	char	src[] = "Hello World !";

	ft_bzero(src, 5);
	printf("ft_bzero(src, 5) : {%s}", src);
	return (0);
} */