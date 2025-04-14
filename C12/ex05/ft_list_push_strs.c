/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_push_strs.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 16:39:12 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/19 18:43:34 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

t_list	*ft_list_push_strs(int size, char **strs)
{
	t_list	*list;
	t_list	*temp;
	int		i;

	i = 0;
	if (size < 1)
		return (0);
	temp = ft_create_elem(strs[i]);
	i++;
	while (i < size)
	{
		list = ft_create_elem(strs[i]);
		list->next = temp;
		temp = list;
		i++;
	}
	return (list);
}
