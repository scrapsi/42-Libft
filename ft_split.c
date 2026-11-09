/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:04:11 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 11:28:40 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	ft_is_delemiter(char s, char c)
{
	if (s == c)
		return (1);
	return (0);
}

static int	ft_count_words(const char *s, char c)
{
	int	index;
	int	word;
	int	count;

	index = 0;
	word = 1;
	count = 0;
	while (s[index])
	{
		while (s[index] && (ft_is_delemiter(s[index], c) == 0) && word == 1)
		{
			word = 0;
			index++;
		}
		if (s[index] && ft_is_delemiter(s[index], c) == 1 && word == 0)
		{
			word = 1;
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
	while (s[*pos] && ft_is_delemiter(s[*pos], c) == 1)
		(*pos)++;
	while (s[*pos] && ft_is_delemiter(s[*pos], c) == 0)
	{
		(*pos)++;
		lenght++;
	}
	return (lenght);
}

static void	ft_fill_tab(const char *s, char **tab, char c)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	while (tab[i])
	{
		j = 0;
		while (s[k] && ft_is_delemiter(s[k], c))
			k++;
		while (s[k] && !ft_is_delemiter(s[k], c))
		{
			tab[i][j] = s[k];
			j++;
			k++;
		}
		tab[i][j] = '\0';
		i++;
	}
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		words;
	int		index;
	int		pos;
	int		len;

	words = ft_count_words(s, c);
	tab = malloc(sizeof(char *) * (words + 1));
	if (!tab)
		return (NULL);
	index = 0;
	pos = 0;
	while (index < words)
	{
		len = ft_word_lenght(s, c, &pos);
		tab[index] = malloc(sizeof(char) * (len + 1));
		if (!tab[index])
			return (NULL);
		index++;
	}
	tab[index] = NULL;
	ft_fill_tab(s, tab, c);
	return (tab);
}

/* #include <stdio.h>

int	main(void)
{
	char	**tab;
	int		index;

	tab = ft_split("dqwdqwd qwdqwdqd qw uhd hqiud qhwd qpdwwd ", ' ');
	index = 0;
	while (tab[index])
	{
		printf("tab[%d] = {%s}\n", index, tab[index]);
		index++;
	}
	return (0);
} */