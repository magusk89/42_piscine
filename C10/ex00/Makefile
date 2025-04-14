# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/12 20:39:09 by alebarbo          #+#    #+#              #
#    Updated: 2025/03/12 20:39:10 by alebarbo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CFLAGS = -Wall -Wextra -Werror
OFILES = srcs/main.o
CFILES = srcs/main.c
NAME = ft_display_file

.PHONY: all fclean clean

all: $(NAME) clean

fclean: clean
	rm -f $(NAME)

clean:
	rm -f $(OFILES)

$(NAME): $(OFILES)
	cc $(CFLAGS) $? -o $@

srcs/main.o: srcs/main.c
	cc $(CFLAGS) -ggdb -c $? -o $@
