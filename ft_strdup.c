/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:29:24 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 13:52:29 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	int		index;
	int		lenght;

	index = 0;
	lenght = ft_strlen(s);
	dup = malloc(sizeof(const char) * (lenght + 1));
	if (dup == NULL)
		return (NULL);
	while (index < lenght)
	{
		dup[index] = s[index];
		index++;
	}
	dup[lenght] = '\0';
	return (dup);
}

/* #include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	main(void)
{
	char *src;

	src = "Hello World !";

	printf("ft_strdup(src) : {%s}\n", ft_strdup(src));
	printf("strdup(src)    : {%s}\n", strdup(src));
    
	return (0);
} */