/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:23:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 14:02:22 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	isspace3(char c)
{
	if ((c >= 9 && c <= 13) || (c == ' '))
		return (1);
	return (0);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while (isspace3(nptr[i]) == 1)
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -sign;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + ((nptr[i]) - '0');
		i++;
	}
	return (result * sign);
}

/* #include <stdio.h>

int	main(void)
{
	printf("ft_atoi(\"123\")       : {%d}\n", ft_atoi("123"));
	printf("atoi(\"123\")          : {%d}\n\n", atoi("123"));

	printf("ft_atoi(\"-123\")      : {%d}\n", ft_atoi("-123"));
	printf("atoi(\"-123\")         : {%d}\n\n", atoi("-123"));

	printf("ft_atoi(\"+123\")      : {%d}\n", ft_atoi("+123"));
	printf("atoi(\"+123\")         : {%d}\n\n", atoi("+123"));

	printf("ft_atoi(\"   42\")     : {%d}\n", ft_atoi("   42"));
	printf("atoi(\"   42\")        : {%d}\n\n", atoi("   42"));


	printf("ft_atoi(\"+-42\")      : {%d}\n", ft_atoi("+-42"));
	printf("atoi(\"+-42\")         : {%d}\n\n", atoi("+-42"));

	printf("ft_atoi(\"\")          : {%d}\n", ft_atoi(""));
	printf("atoi(\"\")             : {%d}\n\n", atoi(""));

	printf("ft_atoi(\"2147483647\"): {%d}\n", ft_atoi("2147483647"));
	printf("atoi(\"2147483647\")   : {%d}\n\n", atoi("2147483647"));

	printf("ft_atoi(\"-2147483648\"): {%d}\n", ft_atoi("-2147483648"));
	printf("atoi(\"-2147483648\")   : {%d}\n", atoi("-2147483648"));

	return (0);
} */