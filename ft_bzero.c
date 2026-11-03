/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:05:30 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/03 15:35:28 by baantoin         ###   ########.fr       */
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
/*
int	main(void)
{
	char	src[10] = "Bonjour";

	ft_bzero(src, 7);
	printf("%s", src);
}
*/