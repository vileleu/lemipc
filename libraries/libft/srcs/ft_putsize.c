/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:01:36 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 14:03:49 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putsize(size_t size) {
	if (size == 0 && size <= 9) {
		size = size + 48;
		ft_putchar(size);
	}
	else {
		ft_putsize(size / 10);
		ft_putsize(size % 10);
	}
}

void	ft_putsize_fd(size_t size, int fd) {
	if (size == 0 && size <= 9) {
		size = size + 48;
		ft_putchar_fd(size, fd);
	}
	else {
		ft_putsize_fd(size / 10, fd);
		ft_putsize_fd(size % 10, fd);
	}
}