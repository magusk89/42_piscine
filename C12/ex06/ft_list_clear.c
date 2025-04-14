/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_clear.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 20:19:37 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/20 13:44:38 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_clear(t_list *begin_list, void (*free_fct)(void *))
{
	t_list	*list;
	t_list	*temp;

	list = begin_list;
	while (list)
	{
		temp = list;
		list = list->next;
		temp->data = 0;
		free_fct(temp);
	}
}
