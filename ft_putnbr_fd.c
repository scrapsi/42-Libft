/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 14:21:42 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 14:26:57 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long int	l_n;

	l_n = n;
	if (l_n < 0)
	{
		l_n = -l_n;
		write(fd, "-", 1);
	}
	if (l_n > 9)
		ft_putnbr_fd(l_n / 10, fd);
	ft_putchar_fd((l_n % 10) + 48, fd);
}

int	main(void)
{
	ft_putnbr_fd(42, 1);
}
