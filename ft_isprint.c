/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:09:42 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:05:01 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(char c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/* #include <stdio.h>

int	main(void)
{
	printf("ft_isprint('c') : {%d}\n", ft_isprint('c'));
	printf("ft_isprint(20) : {%d}", ft_isprint(20));
	return (0);
} */