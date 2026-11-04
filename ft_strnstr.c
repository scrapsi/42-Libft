/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:10:02 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 16:12:49 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	tmp;

	i = 0;
	j = 0;
	if (ft_strlen(little) == 0)
		return ((char *)big);
	while (big[i] && i < len)
	{
		tmp = i;
		while (big[i] == little[j])
		{
			i++;
			j++;
		}
		if (j == ft_strlen(little))
			return ((char *)&big[tmp]);
		else
			j = 0;
		i++;
	}
	return (NULL);
}

/* #include <stdio.h>

int	main(void)
{
	char	*big;
	char	*little;

	big = "Hello World !";
	little = "Wor";
	printf("%s", ft_strnstr(big, little, 10));
} */