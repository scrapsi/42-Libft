/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:06:34 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 17:18:53 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	size_t	l_s1;
	size_t	l_s2;

	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	l_s1 = ft_strlen(s1);
	l_s2 = ft_strlen(s2);
	str = malloc(sizeof(char) * (l_s1 + l_s2 + 1));
	if (str == NULL)
		return (NULL);
	ft_memcpy(str, s1, l_s1);
	ft_memcpy(str + l_s1, s2, l_s2);
	str[l_s1 + l_s2] = '\0';
	return (str);
}

/* #include <stdio.h>

int	main(void)
{
	char *s1 = "test1";
	char *s2 = "test2";

	printf("both : {%s}", ft_strjoin(s1, s2));
} */