# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vileleu <vileleu@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/17 13:36:31 by vileleu           #+#    #+#              #
#    Updated: 2026/06/22 16:07:26 by vileleu          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

BLUE		= \033[0;34m
GREEN		= \033[0;32m
LIGHTBLUE	= \033[1;34m
RED			= \033[0;31m
YELLOW		= \033[1;33m
ORANGE		= \033[0;33m
MAGENTA		= \033[0;35m
RESET		= \033[0m

DIR_SRCS	= srcs
DIR_INCS	= includes
DIR_OBJS	= objects
DIR_DEPS 	= dependencies
DIR_LIBS	= libraries
NAME_LIBFT	= libft
DIR_LIBFT	= $(DIR_LIBS)/$(NAME_LIBFT)

SRCS		=	main.c \
				shm/shm.c \
				error/error.c

INCS		= -I$(DIR_INCS) -I$(DIR_LIBFT)/$(DIR_INCS)
OBJS 		= $(patsubst %.c,$(DIR_OBJS)/%.o,$(SRCS))
DEPS 		= $(patsubst $(DIR_OBJS)/%.o,$(DIR_DEPS)/%.d,$(OBJS))

LIBFT		= $(DIR_LIBFT)/$(NAME_LIBFT).a
NAME		= lemipc
CC			= gcc
CFLAGS		= -Wall -Wextra -Werror
OFLAGS		= -MMD -MP -MF $(patsubst $(DIR_OBJS)/%.o,$(DIR_DEPS)/%.d,$@)
RM			= rm -rf

all:		 $(NAME)

$(LIBFT):		
			@printf "$(BLUE)Compiling $(LIBFT) ... $(RESET)\n"
			@$(MAKE) -C $(DIR_LIBFT)

$(DIR_OBJS)/%.o: $(DIR_SRCS)/%.c | $(LIBFT)
			@mkdir -p $(dir $@) $(patsubst $(DIR_OBJS)/%,$(DIR_DEPS)/%,$(dir $@))
			@printf "$(BLUE)$< -> $(ORANGE)$@ $(BLUE)-> $(ORANGE)$(patsubst $(DIR_OBJS)/%.o,$(DIR_DEPS)/%.d,$@)$(RESET)\n"
			@$(CC) $(CFLAGS) $(OFLAGS) $(INCS) -c $< -o $@

$(NAME):	$(OBJS)
			@printf "$(BLUE)Compiling $(NAME) ... $(RESET)\n"
			@$(CC) $(OBJS) $(CFLAGS) $(LIBFT) -o $(NAME)
			@printf "$(GREEN)[$(NAME) done][✔]$(RESET)\n"

-include	$(DEPS)

clean:
			@printf "$(BLUE)Clean libraries ...$(RESET)\n"
			@$(MAKE) clean -C $(DIR_LIBFT)
			@printf "$(BLUE)Clean objects and dependencies ..."
			@$(RM) $(DIR_OBJS) $(DIR_DEPS)
			@printf "$(GREEN) [✔]$(RESET)\n"

fclean:
			@printf "$(BLUE)Fclean libraries ...$(RESET)\n"
			@$(MAKE) fclean -C $(DIR_LIBFT)
			@printf "$(BLUE)Fclean objects and dependencies ..."
			@$(RM) $(DIR_OBJS) $(DIR_DEPS)
			@printf "$(GREEN) [✔]$(RESET)\n"
			@printf "$(BLUE)Fclean $(NAME) ..."
			@$(RM) $(NAME)
			@printf "$(GREEN) [✔]$(RESET)\n"

re:			fclean all

.PHONY:		all clean fclean re