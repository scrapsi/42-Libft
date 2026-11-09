/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:01:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 15:36:12 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

/* #include <ctype.h>
#include <stdio.h>

int	main(void)
{
	printf("ft_isalnum('c') : {%d}\n", ft_isalnum('c'));
	printf("isalnum('c')    : {%d}\n\n", isalnum('c'));

	printf("ft_isalnum('Z') : {%d}\n", ft_isalnum('Z'));
	printf("isalnum('Z')    : {%d}\n\n", isalnum('Z'));

	printf("ft_isalnum('5') : {%d}\n", ft_isalnum('5'));
	printf("isalnum('5')    : {%d}\n\n", isalnum('5'));

	printf("ft_isalnum(' ') : {%d}\n", ft_isalnum(' '));
	printf("isalnum(' ')    : {%d}\n\n", isalnum(' '));

	return (0);
} */