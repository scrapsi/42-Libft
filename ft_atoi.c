/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:23:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 15:00:27 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	isspace3(char c)
{
	if ((c >= 9 && c <= 13) || (c == ' '))
		return (1);
	return (0);
}

int	ft_atoi(const char *str)
{
	int	index;
	int	sign;
	int	result;

	index = 0;
	sign = 1;
	result = 0;
	while (isspace3(str[index]) == 1)
		index++;
	if (str[index] == '-' || str[index] == '+')
	{
		if (str[index] == '-')
		{
			sign = -sign;
			index++;
		}
		if ((str[index + 1] == '-') || (str[index + 1] == '+'))
			return (0);
	}
	while (str[index] >= '0' && str[index] <= '9')
	{
		result = result * 10 + ((str[index]) - '0');
		index++;
	}
	return (result * sign);
}

/* #include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	printf("ft_atoi(    -42) :  {%d}\n", ft_atoi("    -42"));
	printf("atoi(    -42)    :  {%d}\n", atoi("    -42"));
	printf("ft_atoi(    42)  :  {%d}\n", ft_atoi("    42"));
	printf("atoi(    42)     :  {%d}\n", atoi("    42"));
	printf("ft_atoi(    --42) : {%d}\n", ft_atoi("    --42"));
	printf("atoi(    --42)    : {%d}", atoi("    --42"));
} */