/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:57:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/10 14:44:14 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_is_lowercase(int c)
{
	if (c >= 'a' && c <= 'z')
		return (1);
	return (0);
}

static int	ft_is_uppercase(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (1);
	return (0);
}

int	ft_isalpha(int c)
{
	if (ft_is_lowercase(c) == 1)
		return (1);
	if (ft_is_uppercase(c) == 1)
		return (1);
	return (0);
}

/* #include <ctype.h>
#include <stdio.h>

int	main(void)
{
	printf("ft_isalpha('c') : {%d}\n", ft_isalpha('c'));
	printf("isalpha('c')    : {%d}\n\n", isalpha('c'));

	printf("ft_isalpha('Z') : {%d}\n", ft_isalpha('Z'));
	printf("isalpha('Z')    : {%d}\n\n", isalpha('Z'));

	printf("ft_isalpha('a') : {%d}\n", ft_isalpha('a'));
	printf("isalpha('a')    : {%d}\n\n", isalpha('a'));

	printf("ft_isalpha('5') : {%d}\n", ft_isalpha('5'));
	printf("isalpha('5')    : {%d}\n\n", isalpha('5'));

	printf("ft_isalpha(' ') : {%d}\n", ft_isalpha(' '));
	printf("isalpha(' ')    : {%d}\n\n", isalpha(' '));

	return (0);
} */