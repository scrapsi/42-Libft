/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:47:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/10 16:12:04 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	index;

	index = ft_strlen(s);
	if ((char)c == '\0')
		return ((char *)(&s[index]));
	while (index > 0)
	{
		index--;
		if (s[index] == (char)c)
			return ((char *)(&s[index]));
	}
	return (NULL);
}

/* #include <stdio.h>

int	main(void)
{
	char *s = ""Hello, World!"";

	printf("ft_strrchr(s, 'o')  : %s\n", ft_strrchr(s, 'o'));
	printf("strrchr(s, 'o')     : %s\n\n", strrchr(s, 'o'));

	printf("ft_strrchr(s, 'z')  : %s\n", ft_strrchr(s, 'z'));
	printf("strrchr(s, 'z')     : %s\n\n", strrchr(s, 'z'));

	printf("ft_strrchr(s, '\\0') : %s\n", ft_strrchr(s, '\0'));
	printf("strrchr(s, '\\0')    : %s\n", strrchr(s, '\0'));

	return (0);
} */