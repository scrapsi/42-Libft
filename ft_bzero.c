/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:05:30 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/16 09:08:23 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

/* #include <stdio.h>
#include <string.h>


int	main(void)
{
	char src1[] = "Hello, World!";
	char src2[] = "Hello, World!";
	char src3[] = "Hello, World!";
	char src4[] = "Hello, World!";

	ft_bzero(src1, 5);
	bzero(src2, 5);
	printf("ft_bzero(src1, 5) : {%s}\n", src1);
	printf("bzero(src2, 5)    : {%s}\n\n", src2);

	ft_bzero(src3, 4);
	bzero(src4, 4);
	printf("ft_bzero(src3, 0) : {%s}\n", src3);
	printf("bzero(src4, 0)    : {%s}\n\n", src4);

	return (0);
} */