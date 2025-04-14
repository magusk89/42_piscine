/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 23:56:13 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/18 00:13:00 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int		*array;
	int		i;

	i = 0;
	if (length == 0)
		return (0);
	array = (int *) malloc(length * sizeof(int));
	while (i < length)
	{
		array[i] = f(tab[i]);
		i++;
	}
	return (array);
}
