/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:58:45 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 13:59:46 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_puthex(unsigned long hex) {
	char	*base = "0123456789abcdef";
	char	buf[17];
	int		i = 16;
	buf[i] = '\0';
	while (i > 0) {
		buf[--i] = base[hex % 16];
		hex /= 16;
	}
	ft_putstr("0x");
	ft_putstr(buf);
}

void	ft_puthex_fd(unsigned long hex, int fd) {
	char	*base = "0123456789abcdef";
	char	buf[17];
	int		i = 16;
	buf[i] = '\0';
	while (i > 0) {
		buf[--i] = base[hex % 16];
		hex /= 16;
	}
	ft_putstr_fd("0x", fd);
	ft_putstr_fd(buf, fd);
}