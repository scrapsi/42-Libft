/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:23:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 09:03:56 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	isspace3(char c)
{
	if ((c >= 9 && c <= 13) || (c == ' '))
		return (1);
	return (0);
}

int	ft_atoi(const char *nptr)
{
	int	index;
	int	sign;
	int	result;

	index = 0;
	sign = 1;
	result = 0;
	while (isspace3(nptr[index]) == 1)
		index++;
	if (nptr[index] == '-' || nptr[index] == '+')
	{
		if (nptr[index] == '-')
			sign = -sign;
		index++;
		if ((nptr[index + 1] == '-') || (nptr[index + 1] == '+'))
			return (0);
	}
	while (nptr[index] >= '0' && nptr[index] <= '9')
	{
		result = result * 10 + ((nptr[index]) - '0');
		index++;
	}
	return (result * sign);
}

/* #include <stdio.h>
#include <stdlib.h>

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

	printf("ft_atoi(\"\\t\\n42\")    : {%d}\n", ft_atoi("\t\n42"));
	printf("atoi(\"\\t\\n42\")       : {%d}\n\n", atoi("\t\n42"));

	printf("ft_atoi(\"42abc\")     : {%d}\n", ft_atoi("42abc"));
	printf("atoi(\"42abc\")        : {%d}\n\n", atoi("42abc"));

	printf("ft_atoi(\"abc42\")     : {%d}\n", ft_atoi("abc42"));
	printf("atoi(\"abc42\")        : {%d}\n\n", atoi("abc42"));

	printf("ft_atoi(\"--42\")      : {%d}\n", ft_atoi("--42"));
	printf("atoi(\"--42\")         : {%d}\n\n", atoi("--42"));

	printf("ft_atoi(\"+-42\")      : {%d}\n", ft_atoi("+-42"));
	printf("atoi(\"+-42\")         : {%d}\n\n", atoi("+-42"));

	printf("ft_atoi(\"\")          : {%d}\n", ft_atoi(""));
	printf("atoi(\"\")             : {%d}\n\n", atoi(""));

	printf("ft_atoi(\"+\")         : {%d}\n", ft_atoi("+"));
	printf("atoi(\"+\")            : {%d}\n\n", atoi("+"));

	printf("ft_atoi(\"-\")         : {%d}\n", ft_atoi("-"));
	printf("atoi(\"-\")            : {%d}\n\n", atoi("-"));

	printf("ft_atoi(\"2147483647\"): {%d}\n", ft_atoi("2147483647"));
	printf("atoi(\"2147483647\")   : {%d}\n\n", atoi("2147483647"));

	printf("ft_atoi(\"-2147483648\"): {%d}\n", ft_atoi("-2147483648"));
	printf("atoi(\"-2147483648\")   : {%d}\n", atoi("-2147483648"));

	return (0);
} */