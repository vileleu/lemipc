/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lemipc.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 13:38:57 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 16:15:46 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LEMIPC_H
#define LEMIPC_H

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/sem.h>
#include <sys/shm.h>
#include <unistd.h>

#include "libft.h"

#define SUCCESS 0
#define FAILURE 1

#define ALIGN(n, a) (((n) + a - 1) & ~(a - 1))
#define WIDTH_MAP 20
#define HEIGHT_MAP 10

typedef struct  s_board {
    char    **map;
    int     count_client;
}               t_board;

/*
** SHM FUNCTIONS
*/

int     create_map(t_board *board);
void    delete_map(t_board *board);
void    print_map(t_board *board);

/*
** ERROR FUNCTIONS
*/

int    print_error(char *msg);

#endif