/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:22:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 15:57:39 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_in_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		end;
	int		index;
	char	*string;

	if (s1 == NULL || set == NULL)
		return (NULL);
	start = 0;
	end = ft_strlen(s1) - 1;
	while (s1[start] && ft_in_set(s1[start], set))
		start++;
	while (end >= start && ft_in_set(s1[end], set))
		end--;
	string = malloc(end - start + 2);
	if (!string)
		return (NULL);
	index = 0;
	while (start <= end)
	{
		string[index] = s1[start];
		index++;
		start++;
	}
	string[index] = '\0';
	return (string);
}

/* #include <stdio.h>

int	main(void)
{
	char *s1;

	s1 = ft_strtrim("xxhelloxx", "x");
	printf("ft_strtrim(xxhelloxx, x)           : {%s}\n\n", s1);

	s1 = ft_strtrim("xxhelloxxworldxx", "x");
	printf("ft_strtrim(xxhelloxxworldxx, x)    : {%s}\n\n", s1);

	s1 = ft_strtrim("  hello world  ", " ");
	printf("ft_strtrim(  hello world  , space) : {%s}\n\n", s1);

	s1 = ft_strtrim("xxxx", "x");
	printf("ft_strtrim(xxxx, x)                : {%s}\n\n", s1);

	s1 = ft_strtrim("", "x");
	printf("ft_strtrim(, x)                    : {%s}\n\n", s1);

	s1 = ft_strtrim("hello", "");
	printf("ft_strtrim(hello, )                : {%s}\n\n", s1);

	s1 = ft_strtrim("abcba", "ab");
	printf("ft_strtrim(abcba, ab)              : {%s}\n", s1);

	return (0);
} */