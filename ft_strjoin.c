/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:06:34 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 19:39:06 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*string;
	int		index;
	int		t_lenght;
	int		j;

	index = 0;
	j = 0;
	t_lenght = (ft_strlen(s1) + ft_strlen(s2));
	string = malloc(sizeof(char) * t_lenght + 1);
	if (string == NULL)
		return (NULL);
	while (index < ft_strlen(s1))
	{
		string[index] = s1[index];
		index++;
	}
	while (j < ft_strlen(s2))
	{
		string[index] = s2[j];
		index++;
		j++;
	}
	string[t_lenght] = '\0';
	return (string);
}

/* int	main(void)
{
	char *s1 = "test1";
	char *s2 = "test2";

	printf("both : {%s}", ft_strjoin(s1, s2));
} */