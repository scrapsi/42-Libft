/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:47:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 16:08:44 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int ch)
{
	unsigned char	searched;
	int				index;

	searched = (unsigned char)ch;
	index = ft_strlen(str) - 1;
	while (str[index] && index >= 0)
	{
		if (searched == str[index])
			return ((char *)&str[index]);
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