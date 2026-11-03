/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:12:03 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/03 15:34:57 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(const char *str)
{
	int	lenght;

	lenght = 0;
	while (str[lenght])
		lenght++;
	return (lenght);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*src;

	src = "bonjour comment ca va";
	printf("lenght : %d", ft_strlen(src));
}
*/