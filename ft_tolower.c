/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:47:16 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 08:58:13 by baantoin         ###   ########.fr       */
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
	printf("ft_tolower('A') : %c (%d)\n", ft_tolower('A'), ft_tolower('A'));
	printf("tolower('A')    : %c (%d)\n\n", tolower('A'), tolower('A'));

	printf("ft_tolower('z') : %c (%d)\n", ft_tolower('z'), ft_tolower('z'));
	printf("tolower('z')    : %c (%d)\n\n", tolower('z'), tolower('z'));

	printf("ft_tolower('5') : %c (%d)\n", ft_tolower('5'), ft_tolower('5'));
	printf("tolower('5')    : %c (%d)\n", tolower('5'), tolower('5'));

	return (0);
} */