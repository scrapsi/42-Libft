/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:31:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 16:02:48 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	searched;
	int				lenght;
	int				index;

	searched = (unsigned char)c;
	lenght = ft_strlen(s);
	index = 0;
	while (s[index] && index <= lenght)
	{
		if (searched == s[index])
			return ((char *)&s[index]);
		index++;
	}
	return (NULL);
}

/* #include <stdio.h>

int	main(void)
{
	printf("ft_strchr(Hello World !, 'o')\n");
	printf("founded : {%s}",ft_strchr("Hello World !", 'o'));
	return (0);
} */