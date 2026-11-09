/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:06:34 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 15:44:33 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*string;
	size_t	len1;
	size_t	len2;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	string = malloc(sizeof(char) * (len1 + len2 + 1));
	if (string == NULL)
		return (NULL);
	ft_memcpy(string, s1, len1);
	ft_memcpy(string + len1, s2, len2);
	string[len1 + len2] = '\0';
	return (string);
}

/* #include <stdio.h>

int	main(void)
{
	char *s1 = "test1";
	char *s2 = "test2";

	printf("both : {%s}", ft_strjoin(s1, s2));
} */