/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:47:16 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:28:48 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

/* #include <ctype.h>
#include <stdio.h>

int	main(void)
{
	printf("A ascii code = 65\n");
	printf("ft_tolower('A') : {%d}\n", ft_tolower('A'));
	printf("tolower('A')    : {%d}", tolower('A'));
	return (0);
} */