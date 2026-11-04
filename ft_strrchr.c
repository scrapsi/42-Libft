/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:47:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 16:35:34 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	index;

	index = ft_strlen(s) - 1;
	while (s[index] != c)
		index--;
	return ((char *)&s[index]);
}

/* #include <stdio.h>

int	main(void)
{
	printf("ft_strrchr(Hello World !, 'o')\n");
	printf("founded : {%s}",ft_strrchr("Hello World !", 'o'));
	return (0);
} */