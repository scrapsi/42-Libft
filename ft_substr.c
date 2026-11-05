/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 16:51:39 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 17:08:43 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*string;
	unsigned int	index;

	index = 0;
	string = malloc(sizeof(char) * len);
	if (string == NULL)
		return (NULL);
	while (index < len - 1)
	{
		string[index] = s[start];
		index++;
		start++;
	}
	string[index] = '\0';
	return (string);
}

/* #include <stdio.h>

int	main(void)
{
	char *str1 = "qwdqwdwqdwq";

	printf("new string : {%s}", ft_substr(str1, 1, 2));
} */