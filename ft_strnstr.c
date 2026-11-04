/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:10:02 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 11:33:02 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *src, const char *to_find, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	tmp;

	i = 0;
	j = 0;
	if (ft_strlen(to_find) == 0)
		return ((char *)src);
	while (src[i] && i < size)
	{
		tmp = i;
		while (src[i] == to_find[j])
		{
			i++;
			j++;
		}
		if (j == ft_strlen(to_find))
			return ((char *)&src[tmp]);
		else
			j = 0;
		i++;
	}
	return (NULL);
}

/* #include <stdio.h>

int	main(void)
{
	char	*src;
	char	*to_find;

	src = "Hello World !";
	to_find = "Wor";
	printf("%s", ft_strnstr(src, to_find, 10));
} */
