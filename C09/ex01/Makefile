# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/17 23:18:47 by alebarbo          #+#    #+#              #
#    Updated: 2025/03/17 23:42:34 by alebarbo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

INCFILES = includes/ft.h
SRCFILES = srcs/ft_putchar.c srcs/ft_swap.c srcs/ft_putstr.c srcs/ft_strlen.c srcs/ft_strcmp.c
NAME = libft.a

.PHONY: all re fclean clean

all: $(NAME) clean

re: fclean all

$(NAME): $(INCFILES) $(SRCFILES)
	ar cr $@ $?

fclean: clean
	rm -rf $(NAME)

clean: 
	@echo "clean: no temporary files were created."
