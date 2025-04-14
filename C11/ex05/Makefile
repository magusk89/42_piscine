# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/19 12:32:51 by alebarbo          #+#    #+#              #
#    Updated: 2025/03/19 12:40:54 by alebarbo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CFLAGS = -Wall -Wextra -Werror -ggdb -I include/
OBJFILES = build/main.o build/errors.o build/ft_atoi.o build/ft_putnbr.o build/call_f.o build/fncts.o
NAME = do-op

.PHONY: all re fclean clean

all: $(NAME) clean

re: fclean all

$(NAME): $(OBJFILES)
	cc $(CFLAGS) $? -o $@

build/fncts.o: src/fncts.c
	cc $(CFLAGS) -c $? -o $@

build/call_f.o: src/call_f.c
	cc $(CFLAGS) -c $? -o $@

build/ft_putnbr.o: src/ft_putnbr.c
	cc $(CFLAGS) -c $? -o $@

build/ft_atoi.o: src/ft_atoi.c
	cc $(CFLAGS) -c $? -o $@

build/errors.o: src/errors.c
	cc $(CFLAGS) -c $? -o $@

build/main.o: src/main.c
	cc $(CFLAGS) -c $? -o $@

fclean: clean
	rm -rf $(NAME)

clean:
	rm -rf $(OBJFILES)
