/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:31:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/10 16:10:32 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	index;

	index = 0;
	while (s[index] != (char)c)
	{
		if (s[index] == '\0')
			return (NULL);
		index++;
	}
	return ((char *)&s[index]);
}

/* #include <stdio.h>

int	main(void)
{
	printf("ft_strchr(\""Hello, World!"\", 'o')\n");
	printf("ft_strchr : {%s}\n", ft_strchr(""Hello, World!"", 'o'));
	printf("strchr    : {%s}\n\n", strchr(""Hello, World!"", 'o'));

	printf("ft_strchr(\""Hello, World!"\", '\\0')\n");
	printf("ft_strchr : {%s}\n", ft_strchr(""Hello, World!"", '\0'));
	printf("strchr    : {%s}\n", strchr(""Hello, World!"", '\0'));

	return (0);
} */