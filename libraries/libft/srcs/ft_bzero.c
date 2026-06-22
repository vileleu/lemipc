/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/10/08 11:56:48 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 10:23:58 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n) {
	unsigned long	i;
	unsigned char	*ptr;
	i = 0;
	ptr = (unsigned char*)s;
	while (i < n) {
		ptr[i] = 0;
		i++;
	}
}
