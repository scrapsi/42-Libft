/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 10:54:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 10:59:26 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*tab;
	size_t	tab_size;

    tab_size = nmemb * size;
	if (nmemb != 0 && tab_size / nmemb != size)
		return (NULL);
	tab = malloc(tab_size);
	if (tab == NULL)
		return (NULL);
	ft_bzero(tab, tab_size);
	return (tab);
}

/* #include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int	main(void)
{
	volatile size_t	big;

	big = 4294967296;
	printf("ft_calloc(2^32, 2^32) : %p\n", ft_calloc(big, big));
	printf("calloc(2^32, 2^32)    : %p\n", calloc(big, big));
	big = SIZE_MAX;
	printf("ft_calloc(SIZE_MAX, 2) : %p\n", ft_calloc(big, 2));
	printf("calloc(SIZE_MAX, 2)    : %p\n", calloc(big, 2));
	return (0);
} */