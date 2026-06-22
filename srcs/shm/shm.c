/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shm.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 15:57:20 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 16:16:52 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lemipc.h"

int     create_map(t_board *board) {
    if (!(board->map = malloc(sizeof(char *) * HEIGHT_MAP)))
        return print_error("malloc");
    for (int i = 0; i < HEIGHT_MAP; i++) {
        if (!(board->map[i] = malloc(sizeof(char) * WIDTH_MAP)))
            return print_error("malloc");
        for (int j = 0; j < WIDTH_MAP; j++) {
            board->map[i][j] = '.';
        }
    }
    return SUCCESS;
}

void    delete_map(t_board *board) {
    for (int i = 0; i < WIDTH_MAP; i++) {
        free(board->map[i]);
    }
    free(board->map);
}

void    print_map(t_board *board) {
    for (int i = 0; i < HEIGHT_MAP; i++) {
        for (int j = 0; j < WIDTH_MAP; j++) {
            ft_putchar(board->map[i][j]);
        }
        ft_putchar('\n');
    }
}