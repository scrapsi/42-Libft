/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:29:24 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/16 09:28:43 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	len;

	if (!s)
		return (NULL);
	len = ft_strlen(s);
	dup = malloc(len + 1);
	if (dup == NULL)
		return (NULL);
	ft_memcpy(dup, s, len + 1);
	return (dup);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	char *src;

	src = "Hello, World!";

	printf("ft_strdup(src) : {%s}\n", ft_strdup(src));
	printf("strdup(src)    : {%s}\n", strdup(src));

	return (0);
} */