/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:04:11 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 09:40:11 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_is_sep(char s, char c)
{
	if (s == c)
		return (1);
	else
		return (0);
}

static int	ft_count_words(char *s, char c)
{
	int	index;
	int	in_word;
	int	count;

	index = 0;
	in_word = 1;
	count = 0;
	while (s[index])
	{
		while (s[index] && (ft_is_sep(s[index], c) == 0) && in_word == 1)
		{
			in_word = 0;
			index++;
		}
		if (s[index] && ft_is_sep(s[index], c) == 1 && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		index++;
	}
	return (count);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		index;

	index = 0;
	tab = malloc(sizeof(char) * ft_count_words(s, c));
	while (index <= ft_count_words(s, c))
	{
        tab[index] = malloc(sizeof(char) * ft_get_lenght())
        index++;
	}
}

#include <stdio.h>

int	main(void)
{
	printf("in_word : {%d}", ft_count_words("      ", ' '));
}