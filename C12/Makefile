# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/19 15:36:13 by alebarbo          #+#    #+#              #
#    Updated: 2025/03/20 23:48:05 by alebarbo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CFLAGS = -Wall -Wextra -Werror -ggdb -I include/
OBJ = build/main.o build/ft_create_elem.o build/ft_list_push_front.o build/ft_list_size.o build/ft_list_last.o build/ft_list_push_back.o build/ft_list_push_strs.o build/ft_list_clear.o build/ft_list_at.o build/ft_list_reverse.o build/ft_list_foreach.o build/ft_list_foreach_if.o build/ft_list_find.o build/ft_list_remove_if.o build/ft_list_merge.o build/ft_list_sort.o
NAME = a.out

.PHONY: all re fclean clean

all: $(NAME) clean

re: fclean all

$(NAME): $(OBJ)
	cc $(CFLAGS) $? -o $@

build/ft_list_sort.o: ex14/ft_list_sort.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_merge.o: ex13/ft_list_merge.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_remove_if.o: ex12/ft_list_remove_if.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_find.o: ex11/ft_list_find.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_foreach_if.o: ex10/ft_list_foreach_if.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_foreach.o: ex09/ft_list_foreach.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_reverse.o: ex08/ft_list_reverse.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_at.o: ex07/ft_list_at.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_clear.o: ex06/ft_list_clear.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_push_strs.o: ex05/ft_list_push_strs.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_push_back.o: ex04/ft_list_push_back.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_last.o: ex03/ft_list_last.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_size.o: ex02/ft_list_size.c
	cc $(CFLAGS) -c $? -o $@

build/ft_list_push_front.o: ex01/ft_list_push_front.c
	cc $(CFLAGS) -c $? -o $@

build/ft_create_elem.o: ex00/ft_create_elem.c
	cc $(CFLAGS) -c $? -o $@

build/main.o: main.c
	cc $(CFLAGS) -c $? -o $@

fclean: clean
	rm -rf $(NAME)

clean:
	rm -rf $(OBJ)
