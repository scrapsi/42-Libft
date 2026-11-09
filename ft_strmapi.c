/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 13:37:51 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 14:04:51 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*string;
	int		index;
	int		lenght;

	index = 0;
	lenght = ft_strlen(s);
	if (s == NULL || f == NULL)
		return (NULL);
	string = malloc(sizeof(char) * lenght + 1);
	if (!string)
		return (NULL);
	while (index < lenght)
	{
		string[index] = f(index, s[index]);
		index++;
	}
	string[index] = '\0';
	return (string);
}
