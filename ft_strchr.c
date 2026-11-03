/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:31:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/03 17:52:20 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*strchr(const char *string, int searchedChar)
{
	unsigned char occ;
	int lenght;
	int index;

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
/*
#include <stdio.h>

int	main(void)
{
	printf("founded character : {%s}", ft_strchr("Bonjour", 'o'));
}
*/