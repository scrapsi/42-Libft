/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:22:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 19:49:54 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	ft_find_occ(char const *s1, char const *set)
{
	int	i;
	int	j;
	int	found;

	i = 0;
	found = 0;
	while (i < ft_strlen(set))
	{
		j = 0;
		while (s1[j])
		{
			if (s1[j] == set[i])
				found++;
			j++;
		}
		i++;
	}
	return (found);
}

// char	*ft_strtrim(char const *s1, char const *set)
//{
//	char	*string;
//
//	string = malloc
//}

int	main(void)
{
	printf("total {%d}", ft_find_occ("aaaD", "D"));
}