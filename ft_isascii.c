/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:07:57 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 10:32:40 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/* #include <ctype.h>
#include <stdio.h>

int	main(void)
{
	printf("ft_isascii('c')  : {%d}\n", ft_isascii('c'));
	printf("isascii('c')     : {%d}\n\n", isascii('c'));

	printf("ft_isascii(' ')  : {%d}\n", ft_isascii(' '));
	printf("isascii(' ')     : {%d}\n\n", isascii(' '));

	printf("ft_isascii(0)    : {%d}\n", ft_isascii(0));
	printf("isascii(0)       : {%d}\n\n", isascii(0));

	printf("ft_isascii(127)  : {%d}\n", ft_isascii(127));
	printf("isascii(127)     : {%d}\n\n", isascii(127));

	printf("ft_isascii(128)  : {%d}\n", ft_isascii(128));
	printf("isascii(128)     : {%d}\n\n", isascii(128));

	printf("ft_isascii(255)  : {%d}\n", ft_isascii(255));
	printf("isascii(255)     : {%d}\n\n", isascii(255));

	printf("ft_isascii(-1)   : {%d}\n", ft_isascii(-1));
	printf("isascii(-1)      : {%d}\n\n", isascii(-1));

	return (0);
} */