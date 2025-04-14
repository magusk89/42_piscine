/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 23:54:19 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/22 20:30:03 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_btree.h"
#include <stdio.h>

int	ft_strcmp(void *item, void *item_cmp)
{
	int		i;
	char	*s1;
	char	*s2;

	i = 0;
	s1 = item;
	s2 = item_cmp;
	while (s1[i] || s2[i])
	{
		if (s1[i] < s2[i])
			return (-1);
		if (s1[i] > s2[i])
			return (1);
		i++;
	}
	return (0);
}

void	fnct_print(void *item)
{
	printf("@MEM -> %p\n", item);
	printf("ITEM -> \"%s\"\n", (char *) item);
	printf("------------------------------\n");
}

void	print_tree_prefix(t_btree *root)
{
	printf("------------------------------\n");
	printf("--------/*START PFIX*/--------\n");
	printf("------------------------------\n");
	btree_apply_prefix(root, fnct_print);
	printf("---------/*END PFIX*/---------\n");
	printf("------------------------------\n\n");
}

void	print_tree_infix(t_btree *root)
{
	printf("------------------------------\n");
	printf("--------/*START IFIX*/--------\n");
	printf("------------------------------\n");
	btree_apply_infix(root, fnct_print);
	printf("---------/*END IFIX*/---------\n");
	printf("------------------------------\n\n");
}

void	print_tree_suffix(t_btree *root)
{
	printf("------------------------------\n");
	printf("--------/*START SFIX*/--------\n");
	printf("------------------------------\n");
	btree_apply_suffix(root, fnct_print);
	printf("---------/*END SFIX*/---------\n");
	printf("------------------------------\n\n");
}

void	print_hash_insert(t_btree *root)
{
	printf("------------------------------\n");
	printf("--------/*START HASH*/--------\n");
	printf("------------------------------\n");
	btree_apply_suffix(root, fnct_print);
	printf("---------/*END HASH*/---------\n");
	printf("------------------------------\n\n");
}

void	print_search(t_btree *root, void *data_ref)
{
	void	*item;

	printf("------------------------------\n");
	printf("--------/*SEARCH RES*/--------\n");
	printf("------------------------------\n");
	item = btree_search_item(root, data_ref, ft_strcmp);
	if (item)
	{
		printf("First match for \"%s\":\n", (char *)data_ref);
		fnct_print(item);
	}
	else
	{
		printf("No match found for \"%s\"\n", (char *)data_ref);
		printf("------------------------------\n");
	}
	printf("--------/*SEARCH END*/--------\n");
	printf("------------------------------\n\n");
}

void	free_tree(t_btree *root)
{
	if (!root)
		return ;
	free_tree(root->left);
	free_tree(root->right);
	free(root);
}

int	main(void)
{
	char	create_item[] = "This is an example";
	char	insert_item1[] = "This ";
	char	insert_item2[] = "is ";
	char	insert_item3[] = "a ";
	char	insert_item4[] = "This ";
	char	insert_item5[] = "is ";
	char	insert_item6[] = "a ";
	char	insert_item7[] = "certified ";
	char	insert_item8[] = "hashbrown ";
	char	insert_item9[] = "moment.";
	t_btree	*tree = btree_create_node(create_item);
	t_btree	*hash = 0;

	print_tree_prefix(tree);
	print_tree_infix(tree);
	print_tree_suffix(tree);
	btree_insert_data(&hash, insert_item1, ft_strcmp);
	btree_insert_data(&hash, insert_item2, ft_strcmp);
	btree_insert_data(&hash, insert_item3, ft_strcmp);
	btree_insert_data(&hash, insert_item4, ft_strcmp);
	btree_insert_data(&hash, insert_item5, ft_strcmp);
	btree_insert_data(&hash, insert_item6, ft_strcmp);
	btree_insert_data(&hash, insert_item7, ft_strcmp);
	btree_insert_data(&hash, insert_item8, ft_strcmp);
	btree_insert_data(&hash, insert_item9, ft_strcmp);
	print_hash_insert(hash);
	print_search(hash, insert_item8);
	free_tree(tree);
	free_tree(hash);
	return (0);
}
