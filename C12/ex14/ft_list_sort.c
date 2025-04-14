/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 16:15:59 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/20 21:21:19 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_sort(t_list **begin_list, int (*cmp)())
{
	t_list	*list;
	t_list	*temp;
	void	*swap;

	list = *begin_list;
	while (list)
	{
		temp = list->next;
		while (temp)
		{
			if (cmp(list->data, temp->data) > 0)
			{
				swap = list->data;
				list->data = temp->data;
				temp->data = swap;
			}
			temp = temp->next;
		}
		list = list->next;
	}
}
