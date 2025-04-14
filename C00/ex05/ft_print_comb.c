/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 10:37:49 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/15 17:45:13 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	check_last_np(char *array, int n, int i)
{
	if (n - i > 0)
	{
		if (array[n - i] == '9' - (i - 1))
		{
			array[n - (i + 1)] += 1;
			array[n - i] = array[n - (i + 1)] + 1;
			check_last_np(array, n, i + 1);
			array[n - i] = array[n - (i + 1)] + 1;
		}
	}
}

void	check_last_p(char *array, int n, int i)
{
	if (n - i > 0)
	{
		if (array[n - i] == '9' - (i - 1))
		{
			write(1, " ", 1);
			array[n - (i + 1)] += 1;
			array[n - i] = array[n - (i + 1)] + 1;
			write(1, array, n);
			check_last_np(array, n, i + 1);
			array[n - i] = array[n - (i + 1)] + 1;
			if (n - (i + 2) >= 0
				&& array[n - (i + 1)] == (array[n - (i + 2)] + 1))
			{
				write(1, " ", 1);
				write(1, array, n);
			}
		}
	}
}

void	ft_print_comb(void)
{
	char	array[3];
	int		i;

	i = 0;
	while (i < 3)
	{
		array[i] = i + '0';
		i++;
	}
	write(1, array, 3);
	while (array[2] < '9')
	{
		write(1, " ", 1);
		array[2] += 1;
		write(1, array, 3);
		check_last_p(array, 3, 1);
	}
}

/*int	main(void)
{
	ft_print_comb();
	write(1, "\n", 1);
	return (0);
}*/
