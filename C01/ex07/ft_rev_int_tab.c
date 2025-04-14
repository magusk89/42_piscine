/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 19:05:46 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/15 19:12:10 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int		swap;
	int		i;

	i = 0;
	while (i < size / 2)
	{
		swap = tab[size - (i + 1)];
		tab[size - (i + 1)] = tab[i];
		tab[i] = swap;
		i++;
	}
}

/*#include <stdio.h>

int	main(void)
{
	int		array[] = {1};
	int		i = 0;

	ft_rev_int_tab(array, 1);
	while (i < 1)
	{
		printf("%d ", array[i]);
		i++;
	}
	printf("\n");
	return (0);
}*/
