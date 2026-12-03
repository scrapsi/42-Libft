/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:23:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/03 10:53:52 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	ft_isspace3(char c)
{
	if ((c >= 9 && c <= 13) || (c == ' '))
		return (1);
	return (0);
}

static int	ft_check_ull(unsigned long long nb, int digit, int sign)
{
	unsigned long long	limit;

	limit = 9223372036854775807ULL;
	if (sign == -1)
		limit = 9223372036854775808ULL;
	if (nb > (limit - digit) / 10)
		return (-1);
	return (0);
}

int	ft_atoi(const char *nptr)
{
	int					i;
	int					sign;
	unsigned long long	result;

	i = 0;
	sign = 1;
	result = 0;
	while (ft_isspace3(nptr[i]))
		i++;
	if (nptr[i] == '-')
		sign = -1;
	if (nptr[i] == '-' || nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		if (ft_check_ull(result, nptr[i] - '0', sign) == -1)
		{
			if (sign == 1)
				return (-1);
			return (0);
		}
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return ((int)(result * sign));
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