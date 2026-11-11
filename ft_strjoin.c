/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:06:34 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 10:37:18 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*string;
	size_t	lenght1;
	size_t	lenght2;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	lenght1 = ft_strlen(s1);
	lenght2 = ft_strlen(s2);
	string = malloc(sizeof(char) * (lenght1 + lenght2 + 1));
	if (string == NULL)
		return (NULL);
	ft_memcpy(string, s1, lenght1);
	ft_memcpy(string + lenght1, s2, lenght2);
	string[lenght1 + lenght2] = '\0';
	return (string);
}

/* #include <stdio.h>

int	main(void)
{
	char *s1 = "test1";
	char *s2 = "test2";

	printf("both : {%s}", ft_strjoin(s1, s2));
} */