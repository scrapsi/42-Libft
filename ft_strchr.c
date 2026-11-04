/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:31:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:22:01 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *string, int searchedChar)
{
	unsigned char	occ;
	int				lenght;
	int				index;

	occ = (unsigned char)searchedChar;
	lenght = ft_strlen(string);
	index = 0;
	while (string[index] && index <= lenght)
	{
		if (occ == string[index])
			return ((char *)&string[index]);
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