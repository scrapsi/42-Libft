/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:09:42 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 10:31:54 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= ' ' && c <= '~')
		return (1);
	return (0);
}

/* #include <ctype.h>
#include <stdio.h>

int	main(void)
{
	printf("ft_isprint('c') : {%d}\n", ft_isprint('c'));
	printf("isprint('c')    : {%d}\n\n", isprint('c'));

	printf("ft_isprint(' ') : {%d}\n", ft_isprint(' '));
	printf("isprint(' ')    : {%d}\n\n", isprint(' '));

	printf("ft_isprint(31)  : {%d}\n", ft_isprint(31));
	printf("isprint(31)     : {%d}\n\n", isprint(31));

	printf("ft_isprint(126) : {%d}\n", ft_isprint(126));
	printf("isprint(126)    : {%d}\n\n", isprint(126));

	printf("ft_isprint(127) : {%d}\n", ft_isprint(127));
	printf("isprint(127)    : {%d}\n\n", isprint(127));

	return (0);
} */