/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/10/08 18:31:40 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 10:24:06 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size) {
	void	*tab;
	if (count == 0 || size == 0) {
		count = 1;
		size = 1;
	}
	if (!(tab = malloc(size * count)))
		return (NULL);
	ft_bzero(tab, count * size);
	return (tab);
}
