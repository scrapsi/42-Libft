/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 10:54:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/03 10:55:13 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*tab;
	size_t	tab_size;

	if (!nmemb || !size)
		return (ft_strdup(""));
	tab_size = nmemb * size;
	if (tab_size / size != nmemb)
		return (NULL);
	tab = malloc(tab_size);
	if (tab == NULL)
		return (NULL);
	ft_bzero(tab, tab_size);
	return (tab);
}
