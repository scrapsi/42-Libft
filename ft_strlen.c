/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:12:03 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 10:28:54 by baantoin         ###   ########.fr       */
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

/* #include <stdio.h>

int	main(void)
{
	char	*src;

	src = "Hello World !";
	printf("src lenght : {%d}\n", ft_strlen(src));
	return (0);
} */