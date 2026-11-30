/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:10:02 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/21 12:53:10 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (!*little)
		return ((char *)big);
	i = 0;
	while (i < len && big[i])
	{
		j = 0;
		while (i + j < len && little[j] && big[i + j] == little[j])
			j++;
		if (little[j] == '\0')
			return ((char *)(&big[i]));
		i++;
	}
	return (NULL);
}

/* #include <bsd/string.h>
#include <stdio.h>

int	main(void)
{
	char *big;
	char *little;

	big = "Hello, World!";
	little = "Wor";

	printf("ft_strnstr(big, little, 10) : {%s}\n", ft_strnstr(big, little, 10));
	printf("strnstr(big, little, 10)    : {%s}\n\n", strnstr(big, little, 10));

	printf("ft_strnstr(big, little, 8) : {%s}\n", ft_strnstr(big, little, 8));
	printf("strnstr(big, little, 8)    : {%s}\n\n", strnstr(big, little, 8));

	printf("ft_strnstr(big, \"\", 0) : {%s}\n", ft_strnstr("Hello, World!", "",
			0));
	printf("strnstr(big, \"\", 0)    : {%s}\n", strnstr("Hello, World!", "",
			0));

	return (0);
} */