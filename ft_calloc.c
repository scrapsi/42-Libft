/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 10:54:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/10 15:52:21 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	tab_size;
	void	*tab;

	tab_size = nmemb * size;
	if (nmemb != 0 && tab_size / nmemb != size)
		return (NULL);
	tab = malloc(sizeof(size_t) * tab_size);
	if (tab == NULL)
		return (NULL);
	ft_bzero(tab, tab_size);
	return (tab);
}

/* #include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int *ft_tab;
	int *tab;

	ft_tab = ft_calloc(5, sizeof(int));
	tab = calloc(5, sizeof(int));

	printf("ft_calloc : {%d, %d, %d, %d, %d}\n", ft_tab[0], ft_tab[1],
		ft_tab[2], ft_tab[3], ft_tab[4]);
	printf("calloc    : {%d, %d, %d, %d, %d}\n\n", tab[0], tab[1], tab[2],
		tab[3], tab[4]);

	printf("ft_calloc(0, sizeof(int)) : {%p}\n", ft_calloc(0, sizeof(int)));
	printf("calloc(0, sizeof(int))    : {%p}\n", calloc(0, sizeof(int)));

	return (0);
} */