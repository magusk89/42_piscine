# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/21 00:00:51 by alebarbo          #+#    #+#              #
#    Updated: 2025/03/22 12:47:34 by alebarbo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CFLAGS = -Wall -Wextra -Werror -ggdb -I include/
OBJ = build/main.o build/btree_create_node.o build/btree_apply_prefix.o build/btree_apply_infix.o build/btree_apply_suffix.o build/btree_insert_data.o build/btree_search_item.o
NAME = a.out

.PHONY: all re fclean clean

all: $(NAME) clean

re: fclean all

$(NAME): $(OBJ)
	cc $(CFLAGS) $? -o $@

build/btree_search_item.o: ex05/btree_search_item.c
	cc $(CFLAGS) -c $? -o $@

build/btree_insert_data.o: ex04/btree_insert_data.c
	cc $(CFLAGS) -c $? -o $@

build/btree_apply_suffix.o: ex03/btree_apply_suffix.c
	cc $(CFLAGS) -c $? -o $@

build/btree_apply_infix.o: ex02/btree_apply_infix.c
	cc $(CFLAGS) -c $? -o $@

build/btree_apply_prefix.o: ex01/btree_apply_prefix.c
	cc $(CFLAGS) -c $? -o $@

build/btree_create_node.o: ex00/btree_create_node.c
	cc $(CFLAGS) -c $? -o $@

build/main.o: main.c
	cc $(CFLAGS) -c $? -o $@

fclean: clean
	rm -rf $(NAME)

clean:
	rm -rf $(OBJ)
