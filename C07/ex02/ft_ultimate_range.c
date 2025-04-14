/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 23:01:10 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 23:05:24 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int		i;
	int		*array;

	i = 0;
	if (min >= max)
	{
		*range = 0;
		return (0);
	}
	array = (int *) malloc((max - min) * sizeof(int));
	if (array == 0)
	{
		*range = 0;
		return (-1);
	}
	while (min + i < max)
	{
		array[i] = min + i;
		i++;
	}
	*range = array;
	return (i);
}
