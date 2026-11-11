/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:23:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 10:30:49 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	ft_get_int_lenght(long n)
{
	int	lenght;

	lenght = 1;
	if (n < 0)
	{
		n = -n;
		lenght++;
	}
	while (n >= 10)
	{
		n = n / 10;
		lenght++;
	}
	return (lenght);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	long_n;
	int		lenght;

	long_n = n;
	lenght = ft_get_int_lenght(long_n);
	str = malloc(sizeof(char) * (lenght + 1));
	if (str == NULL)
		return (NULL);
	str[lenght] = '\0';
	if (long_n < 0)
	{
		str[0] = '-';
		long_n = -long_n;
	}
	if (long_n == 0)
		str[0] = '0';
	while (long_n > 0)
	{
		lenght--;
		str[lenght] = (long_n % 10) + '0';
		long_n = long_n / 10;
	}
	return (str);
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
	printf("size : {%d} : ", ft_get_int_lenght(-2147483648));
	printf("{%s}\n", ft_itoa(-2147483648));
	printf("size : {%d} : ", ft_get_int_lenght(2147483647));
	printf("{%s}\n", ft_itoa(2147483647));
} */