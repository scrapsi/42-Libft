/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:12:03 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 16:13:42 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	int	lenght;

	lenght = 0;
	while (s[lenght])
		lenght++;
	return (lenght);
}

/* #include <stdio.h>

int	main(void)
{
	char	*src;

	src = "Hello World !";
	printf("src lenght : {%zu}\n", ft_strlen(src));
	return (0);
} */