/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:27:34 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 16:07:22 by baantoin         ###   ########.fr       */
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
	printf("a ascii code = 97\n");
	printf("ft_toupper('a') : {%d}\n", ft_toupper('a'));
	printf("toupper('a')    : {%d}", toupper('a'));
	return (0);
} */