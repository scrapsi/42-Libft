/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:47:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:28:50 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *string, int searchedChar)
{
	unsigned char	occ;
	int				index;

	occ = (unsigned char)searchedChar;
	index = ft_strlen(string) - 1;
	while (string[index] && index >= 0)
	{
		if (occ == string[index])
			return ((char *)&string[index]);
		index--;
	}
	return (NULL);
}

/* #include <stdio.h>

int	main(void)
{
	printf("ft_strrchr(Hello World !, 'o')\n");
	printf("founded : {%s}",ft_strrchr("Hello World !", 'o'));
	return (0);
} */