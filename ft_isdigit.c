/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:00:34 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/10 14:44:10 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

/* #include <ctype.h>
#include <stdio.h>

int	main(void)
{
	printf("ft_isdigit('0') : {%d}\n", ft_isdigit('0'));
	printf("isdigit('0')    : {%d}\n\n", isdigit('0'));

	printf("ft_isdigit('a') : {%d}\n", ft_isdigit('a'));
	printf("isdigit('a')    : {%d}\n\n", isdigit('a'));

	printf("ft_isdigit(' ') : {%d}\n", ft_isdigit(' '));
	printf("isdigit(' ')    : {%d}\n\n", isdigit(' '));

	printf("ft_isdigit(0)   : {%d}\n", ft_isdigit(0));
	printf("isdigit(0)      : {%d}\n\n", isdigit(0));

	return (0);
} */