/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:31:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:31:25 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while ((unsigned char)s[i] != (unsigned char)c)
	{
		if (s[i] == '\0')
			return (NULL);
		i++;
	}
	return ((char *)&s[i]);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	printf("ft_strchr : {%s}\n", ft_strchr("Hello, World!", 'o'));
	printf("strchr    : {%s}\n\n", strchr("Hello, World!", 'o'));

	printf("ft_strchr : {%s}\n", ft_strchr("Hello, World!", '\0'));
	printf("strchr    : {%s}\n", strchr("Hello, World!", '\0'));

	return (0);
} */