/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:07:57 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:02:08 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(char c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/* #include <stdio.h>

int	main(void)
{
	printf("ft_isascii('c') : {%d}\n", ft_isascii('c'));
	printf("ft_isascii(127) : {%d}", ft_isascii(127));
	return (0);
} */