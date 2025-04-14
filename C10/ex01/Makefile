# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/12 20:39:18 by alebarbo          #+#    #+#              #
#    Updated: 2025/03/12 20:39:19 by alebarbo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CFLAGS = -Wall -Wextra -Werror -ggdb -I includes/
CFILES = srcs/main.c srcs/ft_strlen.c srcs/try_open.c srcs/try_read.c
OFILES = build/main.o build/ft_strlen.o build/try_open.o build/try_read.o
NAME = ft_cat

.PHONY: all fclean clean

all: $(NAME) clean

fclean: clean
	rm -rf $(NAME)

clean:
	rm -rf $(OFILES)

$(NAME): $(OFILES)
	cc $(CFLAGS) $? -o $@

build/main.o: srcs/main.c
	cc $(CFLAGS) -c $? -o $@

build/try_open.o: srcs/try_open.c
	cc $(CFLAGS) -c $? -o $@

build/try_read.o: srcs/try_read.c
	cc $(CFLAGS) -c $? -o $@

build/ft_strlen.o: srcs/ft_strlen.c
	cc $(CFLAGS) -c $? -o $@
