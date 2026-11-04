/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:57:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 15:48:48 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}

/* #include <stdio.h>

int	main(void)
{
	printf("ft_isalpha('c') : {%d}\n", ft_isalpha('c'));
	printf("ft_isalpha(' ') : {%d}", ft_isalpha(' '));
	return (0);
} */
