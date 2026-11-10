/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:23:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/10 12:43:15 by baantoin         ###   ########.fr       */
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
	if (n < 0)
	{
		lenght = lenght + 1;
		n = -n;
	}
	while (n > 0)
	{
		n = n / 10;
		lenght++;
	}
	return (lenght);
}

static char	*ft_reverse_string(char *string, int n, int size)
{
	char	*tmp;
	int		i;
	int		j;

	i = 0;
	if (n < 0)
		j = size - 2;
	else
		j = size - 1;
	tmp = malloc(sizeof(char) * size + 1);
	while (string[j] && n >= 0)
		tmp[i++] = string[j--];
	if (n < 0)
	{
		tmp[0] = '-';
		i++;
	}
	while (string[j] && n <= 0)
		tmp[i++] = string[j--];
	tmp[j] = '\0';
	return (tmp);
}

char	*ft_is_zero(char *string)
{
	string[0] = '0';
	string[1] = '\0';
	return (string);
}

char	*ft_itoa(int n)
{
	char	*ascii;
	int		size;
	int		index;
	int		nb;

	size = ft_get_int_lenght(n);
	ascii = malloc(sizeof(char) * size + 1);
	index = 0;
	nb = n;
	if (!ascii)
		return (NULL);
	if (n == 0)
		return (ft_is_zero(ascii));
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		ascii[index++] = (n % 10) + 48;
		n = n / 10;
	}
	ascii = ft_reverse_string(ascii, nb, size);
	return (ascii);
}

/* #include <stdio.h>

int	main(void)
{
	printf("%s", ft_itoa(0));
} */