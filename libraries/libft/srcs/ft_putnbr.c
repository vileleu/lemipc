/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/10/10 12:04:53 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 10:31:49 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr(int n) {
	if (n == -2147483648) {
		ft_putstr("-2147483648");
		return ;
	}
	if (n < 0) {
		ft_putchar('-');
		n = -n;
	}
	if (n >= 0 && n <= 9) {
		n = n + 48;
		ft_putchar(n);
	}
	else {
		ft_putnbr(n / 10);
		ft_putnbr(n % 10);
	}
}

void	ft_putnbr_fd(int n, int fd) {
	if (n == -2147483648) {
		ft_putstr_fd("-2147483648", fd);
		return ;
	}
	if (n < 0) {
		ft_putchar_fd('-', fd);
		n = -n;
	}
	if (n >= 0 && n <= 9) {
		n = n + 48;
		ft_putchar_fd(n, fd);
	}
	else {
		ft_putnbr_fd(n / 10, fd);
		ft_putnbr_fd(n % 10, fd);
	}
}
