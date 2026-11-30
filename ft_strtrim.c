/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:22:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:48:47 by baantoin         ###   ########.fr       */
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
	char	*trim;
	size_t	end;
	size_t	i;
	size_t	start;

	if (!s1)
		return (NULL);
	if (!set)
		return (ft_strdup(s1));
	start = 0;
	end = ft_strlen(s1);
	while (start < end && ft_in_set(s1[start], set))
		start++;
	while (end > start && ft_in_set(s1[end - 1], set))
		end--;
	trim = malloc(end - start + 1);
	if (!trim)
		return (NULL);
	i = 0;
	while (start < end)
		trim[i++] = s1[start++];
	trim[i] = '\0';
	return (trim);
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