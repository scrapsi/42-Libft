/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:37:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/03 14:20:17 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*memmove(void *dest, const void *src, size_t size)
{
	unsigned char	n_src;
	unsigned char	n_dest;
	size_t			index;

	n_src = (unsigned char *)src;
	n_dest = (unsigned char *)dest;
	index = 0;
	if (n_dest > n_src)
	{
		while (size > 0)
		{
			n_dest[size] = n_src[size];
			size--;
		}
	}
	else
	{
	}
}

int	main(void)
{
	char	target[] = "a shiny white sphere";
	char	*p = target + 3;
	char	*source = target;

	printf("Before memmove, target is \"%s\"\n", target);
	memmove(p, source, 5);
	printf("After memmove, target becomes \"%s\"\n", target);
}