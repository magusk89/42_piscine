/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   btree_search_item.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 21:48:11 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/22 12:48:58 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_btree.h"

void	*btree_search_item(t_btree *root, void *data_ref, 
			int (*cmpf)(void *, void*))
{
	if (!root)
		return (0);
	if (btree_search_item(root->left, data_ref, cmpf))
		return(btree_search_item(root->left, data_ref, cmpf));
	if (cmpf(root->item, data_ref) == 0)
		return (root->item);
	if (btree_search_item(root->right, data_ref, cmpf))
		return(btree_search_item(root->right, data_ref, cmpf));
	return (0);
}
