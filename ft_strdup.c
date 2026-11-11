/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:29:24 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 14:07:52 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	int		i;
	int		len;

	if (!s)
		return (NULL);
	i = 0;
	len = ft_strlen(s);
	dup = malloc(sizeof(const char) * (len + 1));
	if (dup == NULL)
		return (NULL);
	while (i < len)
	{
		dup[i] = s[i];
		i++;
	}
	dup[len] = '\0';
	return (dup);
}

/* #include <stdio.h>
#include <stdlib.h>
#include <str.h>

int	main(void)
{
	char *src;

	src = ""Hello, World!"";

	printf("ft_strdup(src) : {%s}\n", ft_strdup(src));
	printf("strdup(src)    : {%s}\n", strdup(src));

	return (0);
} */