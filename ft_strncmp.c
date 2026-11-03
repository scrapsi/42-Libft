/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 18:00:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/03 18:09:17 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	int	index;

	index = 0;
	while ((s1[index] == s2[index]) && index < n)
		index++;
	return (s1[index] - s2[index]);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	printf("strncmp : {%d}\n", strncmp("awertyuio", "", 2));
	printf("strncmp : {%d}", ft_strncmp("aqwertyuio", "", 2));
	return (0);
}
*/