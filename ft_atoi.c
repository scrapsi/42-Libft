/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:23:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 16:44:20 by baantoin         ###   ########.fr       */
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
		{
			sign = -sign;
			index++;
		}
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

int	main(int ac, char **av)
{
	printf("ft_atoi :  {%d}\n", ft_atoi(av[1]));
	printf("atoi    :  {%d}\n", atoi(av[1]));
} */