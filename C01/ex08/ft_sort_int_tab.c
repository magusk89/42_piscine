/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 19:12:35 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/15 19:19:55 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int		i;
	int		j;
	int		swap;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] > tab[j])
			{
				swap = tab[j];
				tab[j] = tab[i];
				tab[i] = swap;
			}
			j++;
		}
		i++;
	}
}

/*#include <stdio.h>

int	main(void)
{
	int		array[] = {2, 1, 4, 3, 6, 5};
	int		i;

	i = 0;
	ft_sort_int_tab(array, 6);
	while (i < 6)
	{
		printf("%d ", array[i]);
		i++;
	}
	printf("\n");
	return (0);
}*/
