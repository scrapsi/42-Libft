/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 13:52:57 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/16 09:50:44 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return ;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/* #include <stdio.h>

void	ft_replace(unsigned int i, char *tab)
{
	if (i % 2 == 0)
		*tab = '1';
}

int	main(void)
{
	char	src[100] = "bonjour";

	ft_striteri(src, &ft_replace);
	printf("%s", src);
	return (0);
} */