/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:46:09 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/03 10:58:29 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

void	*ft_memset(void *ptr, int value, size_t size)
{
	unsigned char	*n_ptr;
	unsigned char	c;
	size_t			index;

	n_ptr = (unsigned char *)ptr;
	c = (unsigned char)value;
	index = 0;
	while (index < size)
	{
		n_ptr[index] = c;
		index++;
	}
	return (ptr);
}
