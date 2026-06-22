/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 15:16:09 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 16:25:55 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lemipc.h"

/*
struct ipc_perm {
	uid_t	uid;	// owner's user id
	gid_t	gid;	// owner's group id
	uid_t	cuid;	// creator's user id
	gid_t	cgid;	// creator's group id
	mode_t	mode;	// access modes
	ulong_t	seq;	// slot usage sequence number
	key_t	key;	// key
	long	pad[4]; // reserve area
};
*/

int main() {
    int shmid = shmget(IPC_PRIVATE, ALIGN(sizeof(t_board), sysconf(_SC_PAGE_SIZE)), IPC_CREAT | 0660);
    if (shmid == -1)
        return print_error("shmget");
    ft_putstr("shmid = ");
    ft_putnbr(shmid);
    ft_putstr("\n");
    char    *addr = shmat(shmid, NULL, 0);
    if (addr == (void *)-1)
        return print_error("shmat");
    t_board  *board = (t_board *)addr;
    if (board->count_client == 0 && create_map(board))
        return FAILURE;
    board->count_client++;
    print_map(board);
    ft_putstr("board->count_client = ");
    ft_putnbr(board->count_client);
    ft_putstr("\n");
    sleep(10);
    board->count_client--;
    if (board->count_client == 0) {
        if (shmctl(shmid, IPC_RMID, 0) == -1)
            return print_error("shmctl");
    }
    return SUCCESS;
}