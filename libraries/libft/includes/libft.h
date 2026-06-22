/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/10/27 15:52:19 by vileleu           #+#    #+#             */
/*   Updated: 2026/06/22 14:07:12 by vileleu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <unistd.h>
# include <stdlib.h>

/*
**FONCTIONS CONVERSION
*/

int				ft_atoi(const char *str);
char			*ft_itoa(int n);

/*
**FONCTIONS MATHS
*/

int				ft_power(int nb, int power);

/*
** FONCTIONS MEM
*/

void			*ft_memccpy(void *dst, const void *src, int c, size_t n);
void			*ft_memchr(const void *s, int c, size_t n);
int				ft_memcmp(const void *s1, const void *s2, size_t n);
void			*ft_memcpy(void *dst, const void *src, size_t n);
void			*ft_memmove(void *dst, const void *src, size_t len);
void			*ft_memset(void *b, int c, size_t len);

/*
** FONCTIONS VERIFICATION CARACTERES
*/

int				ft_isalnum(int c);
int				ft_isalpha(int c);
int				ft_isascii(int c);
int				ft_isdigit(int c);
int				ft_isprint(int c);
int				ft_tolower(int c);
int				ft_toupper(int c);

/*
**FONCTIONS CREATION DE CHAINES
*/

char			*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void			*ft_calloc(size_t count, size_t size);
char			*ft_strdup(const char *s1);
int				*ft_intcpy(int *tab, int m);

/*
**MANIPULATION DE FICHIERS
*/

void			ft_putchar(char c);
void			ft_putchar_fd(char c, int fd);
void			ft_putstr(char *s);
void			ft_putstr_fd(char *s, int fd);
void			ft_putnbr(int n);
void			ft_putnbr_fd(int n, int fd);
void			ft_putsize(size_t size);
void			ft_putsize_fd(size_t size, int fd);
void			ft_puthex(unsigned long hex);
void			ft_puthex_fd(unsigned long hex, int fd);

/*
**FONCTIONS GESTION DE CHAINES
*/

void			ft_bzero(void *s, size_t n);
char			**ft_split(char const *s, char c);
char			*ft_strchr(const char *s, int c);
char			*ft_strjoin(char const *s1, char const *s2);
char			*ft_strjoin_sp(char const *s1, char const *s2, char sp);
size_t			ft_strlcat(char *dst, const char *src, size_t dstsize);
size_t			ft_strlcpy(char *dst, const char *src, size_t dstsize);
size_t			ft_strlen(const char *s);
int				ft_strcmp(const char *s1, const char *s2);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
char			*ft_strnstr(const char *haystack, const char *needle, \
				size_t len);
char			*ft_strrchr(const char *s, int c);
char			*ft_strtrim(char const *s1, char const *set);
char			*ft_substr(char const *s, unsigned int start, size_t len);
char			**free_tab(char **tab, int i);

#endif
