/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 08:23:25 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 17:09:55 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*string;
	size_t	size;

	if (s == NULL)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	size = ft_strlen(s + start);
	if (len > size)
		len = size;
	string = (char *)malloc(sizeof(char) * (len + 1));
	if (!string)
		return (NULL);
	ft_strlcpy(string, s + start, len + 1);
	return (string);
}

/* #include <stdio.h>

int	main(void)
{
	char *str;
	char *result;

	str = ""Hello, World!"";

	result = ft_substr(str, 1, 2);
	printf("ft_substr("Hello, World!", 1, 2)   : {%s}\n\n", result);
	free(result);

	result = ft_substr(str, 0, 100);
	printf("ft_substr("Hello, World!", 0, 100) : {%s}\n\n", result);
	free(result);

	result = ft_substr(str, 8, 100);
	printf("ft_substr("Hello, World!", 8, 100) : {%s}\n\n", result);
	free(result);

	result = ft_substr(str, 3, 0);
	printf("ft_substr("Hello, World!", 3, 0)   : {%s}\n", result);
	free(result);

	return (0);
} */