/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:23:38 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/10 21:33:40 by baantoin         ###   ########.fr       */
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
	long	nb;
	int		lenght;

	nb = n;
	lenght = ft_get_int_lenght(nb);
	str = malloc(sizeof(char) * (lenght + 1));
	if (str == NULL)
		return (NULL);
	str[lenght] = '\0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	if (nb == 0)
		str[0] = '0';
	while (nb > 0)
	{
		lenght--;
		str[lenght] = (nb % 10) + '0';
		nb = nb / 10;
	}
	return (str);
}

#include <stdio.h>

int	main(void)
{
	printf("size : {%d} : ", ft_get_int_lenght(-42));
	printf("{%s}\n", ft_itoa(-42));
	printf("size : {%d} : ", ft_get_int_lenght(0));
	printf("{%s}\n", ft_itoa(0));
	printf("size : {%d} : ", ft_get_int_lenght(42));
	printf("{%s}\n", ft_itoa(42));
}