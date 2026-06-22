/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 10:58:54 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 15:59:50 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <lemipc.h>

int    print_error(char *msg) {
    ft_putstr_fd("ERROR: ", 2);
    if (errno) {
        ft_putstr_fd(msg, 2);
        ft_putstr_fd(": ", 2);
        ft_putstr_fd(strerror(errno), 2);
    }
    else if (msg)
        ft_putstr_fd(msg, 2);
    else
        ft_putstr_fd("no informations", 2);
    ft_putstr_fd("\n", 2);
    return FAILURE;
}
