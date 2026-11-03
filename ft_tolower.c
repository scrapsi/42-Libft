/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:47:16 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/03 16:13:21 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	tolower(int c)
{
	unsigned char	letter;

	letter = (unsigned char)c;
	if (letter >= 'a' && letter <= 'z')
		return (letter + 32);
	if (letter >= 'A' && letter <= 'Z')
		return (letter);
	return (c);
}

int	main(void)
{
	int c = '5';
	tolower(c);
    printf("%d", c);
}