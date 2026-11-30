/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:23:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:53:14 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_get_int_len(long n)
{
	int	len;

	len = 1;
	if (n < 0)
	{
		n = -n;
		len++;
	}
	while (n >= 10)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	long	l_n;

	l_n = n;
	len = ft_get_int_len(l_n);
	str = malloc(sizeof(char) * (len + 1));
	if (str == NULL)
		return (NULL);
	str[len] = '\0';
	if (l_n == 0)
		str[0] = '0';
	if (l_n < 0)
	{
		str[0] = '-';
		l_n = -l_n;
	}
	while (l_n > 0)
	{
		len--;
		str[len] = (l_n % 10) + '0';
		l_n = l_n / 10;
	}
	return (str);
}

/* #include <stdio.h>

int	main(void)
{
	printf("size : {%d} : ", ft_get_int_len(-42));
	printf("{%s}\n", ft_itoa(-42));
	printf("size : {%d} : ", ft_get_int_len(0));
	printf("{%s}\n", ft_itoa(0));
	printf("size : {%d} : ", ft_get_int_len(42));
	printf("{%s}\n", ft_itoa(42));
	printf("size : {%d} : ", ft_get_int_len(-2147483648));
	printf("{%s}\n", ft_itoa(-2147483648));
	printf("size : {%d} : ", ft_get_int_len(2147483647));
	printf("{%s}\n", ft_itoa(2147483647));

	return (0);
} */