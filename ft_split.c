/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:04:11 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 10:30:00 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_words(const char *s, char c)
{
	int	count;
	int	index;
	int	in_word;

	count = 0;
	index = 0;
	in_word = 0;
	while (s[index])
	{
		if (s[index] && s[index] == c)
			in_word = 0;
		if (s[index] && s[index] != c && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		index++;
	}
	return (count);
}

static int	ft_word_lenght(const char *s, char c, int *pos)
{
	int	lenght;

	lenght = 0;
	while (s[*pos] && s[*pos] == c)
		(*pos)++;
	while (s[*pos] && s[*pos] != c)
	{
		(*pos)++;
		lenght++;
	}
	return (lenght);
}

static void	ft_fill_tab(char **tab, const char *s, char c)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	while (tab[i])
	{
		j = 0;
		while (s[k] && s[k] == c)
			k++;
		while (s[k] && s[k] != c)
		{
			tab[i][j] = s[k];
			j++;
			k++;
		}
		tab[i][j] = '\0';
		i++;
	}
}

static char	**ft_free_tab(char **tab, int pos)
{
	while (pos > 0)
	{
		pos--;
		free(tab[pos]);
	}
	free(tab);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		index;
	int		lenght;
	int		pos;
	int		words;

	if (!s)
		return (NULL);
	words = ft_count_words(s, c);
	tab = malloc(sizeof(char *) * (words + 1));
	if (!tab)
		return (NULL);
	index = 0;
	pos = 0;
	while (index < words)
	{
		lenght = ft_word_lenght(s, c, &pos);
		tab[index] = malloc(sizeof(char) * (lenght + 1));
		if (!tab[index])
			return (ft_free_tab(tab, index));
		index++;
	}
	tab[index] = NULL;
	ft_fill_tab(tab, s, c);
	return (tab);
}

/* #include <stdio.h>

int	main(void)
{
	char **tab;
	int index;

	tab = ft_split("          ", ' ');
	index = 0;
	while (tab[index])
	{
		printf("tab[%d] = {%s}\n", index, tab[index]);
		index++;
	}
	return (0);
} */