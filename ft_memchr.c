/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:33:31 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:29:14 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr;
	unsigned char	searched;
	size_t			i;

	ptr = (unsigned char *)s;
	searched = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == searched)
			return (&ptr[i]);
		i++;
	}
	return (NULL);
}
