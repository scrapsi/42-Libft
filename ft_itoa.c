/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:23:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/10 16:08:02 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	ft_check_zero(char *tab, int n)
{
	if (n == 0)
	{
		tab[0] = '0';
		tab[1] = '\0';
		return (1);
	}
	return (0);
}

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
		n = -n;
		lenght = lenght + 1;
	}
	while (n > 0)
	{
		n = n / 10;
		lenght++;
	}
	return (lenght);
}

static void	ft_insert_int_in_tab(char *tab, int n)
{
	int	index;

	index = 0;
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		tab[index++] = (n % 10) + 48;
		n = n / 10;
	}
}

static char	*ft_reverse_tab(char *tab, int n, int size)
{
	char	*tmp;
	int		start;
	int		end;

	start = 0;
	if (n < 0)
		end = size - 2;
	else
		end = size - 1;
	tmp = malloc(sizeof(char) * size + 1);
	if (n < 0)
	{
		tmp[0] = '-';
		start++;
	}
	while (tab[end] && n >= 0)
		tmp[start++] = tab[end--];
	while (tab[end] && n <= 0)
		tmp[start++] = tab[end--];
	tmp[size] = '\0';
	return (tmp);
}

char	*ft_itoa(int n)
{
	char	*ascii;
	int		size;

	size = ft_get_int_lenght(n);
	ascii = malloc(sizeof(char) * size + 1);
	if (ascii == NULL)
		return (NULL);
	if (ft_check_zero(ascii, n) == 1)
		return (ascii);
	ft_insert_int_in_tab(ascii, n);
	ascii = ft_reverse_tab(ascii, n, size);
	return (ascii);
}

/* #include <stdio.h>

int	main(void)
{
	printf("size : {%d} : ", ft_get_int_lenght(-42));
	printf("{%s}\n", ft_itoa(-42));
	printf("size : {%d} : ", ft_get_int_lenght(0));
	printf("{%s}\n", ft_itoa(0));
	printf("size : {%d} : ", ft_get_int_lenght(42));
	printf("{%s}\n", ft_itoa(42));
} */