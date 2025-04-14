/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   btree_insert_data.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 12:56:20 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/21 21:27:45 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_btree.h"

void	btree_insert_data(t_btree **root, void *item, 
			int (*cmpf)(void *, void *))
{
	t_btree	*node;

	if (!*root)
		*root = btree_create_node(item);
	else
	{
		node = *root;
		if (cmpf(item, node->item) < 0)
			btree_insert_data(&node->left, item, cmpf);
		else
			btree_insert_data(&node->right, item, cmpf);
	}
}
