/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:47:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:47:08 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;

	i = ft_strlen(s);
	if ((unsigned char)c == '\0')
		return ((char *)(&s[i]));
	while (i > 0)
	{
		i--;
		if ((unsigned char)s[i] == (unsigned char)c)
			return ((char *)&s[i]);
	}
	return (NULL);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	char *s = "Hello, World!";

	printf("ft_strrchr(s, 'o')  : %s\n", ft_strrchr(s, 'o'));
	printf("strrchr(s, 'o')     : %s\n\n", strrchr(s, 'o'));

	printf("ft_strrchr(s, 'z')  : %s\n", ft_strrchr(s, 'z'));
	printf("strrchr(s, 'z')     : %s\n\n", strrchr(s, 'z'));

	printf("ft_strrchr(s, '\\0') : %s\n", ft_strrchr(s, '\0'));
	printf("strrchr(s, '\\0')    : %s\n", strrchr(s, '\0'));

	return (0);
} */