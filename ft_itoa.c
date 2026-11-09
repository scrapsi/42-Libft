/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:23:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 13:37:01 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	ft_get_int_lenght(int n)
{
	int	lenght;

	lenght = 0;
	if (n == 0)
	{
		lenght = 1;
		return (lenght);
	}
	while (n > 0)
	{
		n = n / 10;
		lenght++;
	}
	return (lenght);
}

static char	*ft_reverse_string(char *string, int size)
{
	char	*tmp;
	int		i;
	int		j;

	i = size - 1;
	j = 0;
	tmp = malloc(sizeof(char) * size + 1);
	while (string[i] && i < size)
	{
		tmp[i] = string[j];
		i--;
		j++;
	}
	tmp[j] = '\0';
	return (tmp);
}

char	*ft_itoa(int n)
{
	char	*ascii;
	int		size;
	int		index;

	size = ft_get_int_lenght(n);
	ascii = malloc(sizeof(char) * size + 1);
	if (!ascii)
		return (NULL);
	if (n == 0)
	{
		ascii[0] = '0';
		ascii[1] = '\0';
		return (ascii);
	}
	index = 0;
	while (n > 0)
	{
		ascii[index] = (n % 10) + 48;
		n = n / 10;
		index++;
	}
	ascii = ft_reverse_string(ascii, size);
	return (ascii);
}

/* #include <stdio.h>

int	main(void)
{
	printf("%s", ft_itoa(0));
} */