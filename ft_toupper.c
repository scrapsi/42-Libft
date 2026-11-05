/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:27:34 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 08:58:11 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

/* #include <ctype.h>
#include <stdio.h>

int	main(void)
{
	printf("ft_toupper('a') : %c (%d)\n", ft_toupper('a'), ft_toupper('a'));
	printf("toupper('a')    : %c (%d)\n\n", toupper('a'), toupper('a'));

	printf("ft_toupper('Z') : %c (%d)\n", ft_toupper('Z'), ft_toupper('Z'));
	printf("toupper('Z')    : %c (%d)\n\n", toupper('Z'), toupper('Z'));

	printf("ft_toupper('5') : %c (%d)\n", ft_toupper('5'), ft_toupper('5'));
	printf("toupper('5')    : %c (%d)\n", toupper('5'), toupper('5'));

	return (0);
} */