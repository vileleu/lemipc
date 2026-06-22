/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_intcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/03/19 23:23:29 by vico              #+#    #+#             */
/*   Updated: 2026/06/22 10:24:11 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int		*ft_intcpy(int *tab, int m) {
	int		*new;
	int		i;
	if (!tab)
		return (NULL);
	if (!(new = malloc(sizeof(int) * m)))
		return (NULL);
	i = -1;
	while (++i < m)
		new[i] = tab[i];
	return (new);
}
