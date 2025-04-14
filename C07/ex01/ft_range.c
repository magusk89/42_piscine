/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 22:56:36 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 23:00:46 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		i;
	int		*array;

	i = 0;
	if (min >= max)
		return (0);
	array = (int *) malloc((max - min) * sizeof(int));
	if (array == 0)
		return (0);
	while (min + i < max)
	{
		array[i] = min + i;
		i++;
	}
	return (array);
}
