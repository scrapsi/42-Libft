/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:04:11 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:30:30 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_count_words(const char *s, char c)
{
	int	count;
	int	i;
	int	in_word;

	count = 0;
	i = 0;
	in_word = 0;
	while (s[i])
	{
		if (s[i] && s[i] == c)
			in_word = 0;
		if (s[i] && s[i] != c && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		i++;
	}
	return (count);
}

static int	ft_word_len(const char *s, char c, int *pos)
{
	int	len;

	len = 0;
	while (s[*pos] && s[*pos] == c)
		(*pos)++;
	while (s[*pos] && s[*pos] != c)
	{
		(*pos)++;
		len++;
	}
	return (len);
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
	int		i;
	int		len;
	int		pos;
	int		words;

	if (!s)
		return (NULL);
	words = ft_count_words(s, c);
	tab = malloc(sizeof(char *) * (words + 1));
	if (!tab)
		return (NULL);
	i = 0;
	pos = 0;
	while (i < words)
	{
		len = ft_word_len(s, c, &pos);
		tab[i] = malloc(sizeof(char) * (len + 1));
		if (!tab[i])
			return (ft_free_tab(tab, i));
		i++;
	}
	tab[i] = NULL;
	ft_fill_tab(tab, s, c);
	return (tab);
}

/* #include <stdio.h>

int	main(void)
{
	char **tab;
	int i;

	tab = ft_split("   dqd yqudq yudq dqw dzjsid mzo dqw  ", 'd');
	i = 0;
	while (tab[i])
	{
		printf("tab[%d] = {%s}\n", i, tab[i]);
		i++;
	}
	return (0);
} */