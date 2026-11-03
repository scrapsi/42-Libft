/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:31:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/03 17:45:17 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *string, int c)
{
	unsigned char	occ;
	int				lenght;
	int				index;

	occ = (unsigned char)c;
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
/*
#include <stdio.h>

int	main(void)
{
	printf("founded character : {%s}", ft_strchr("Bonjour", 'o'));
}
*/