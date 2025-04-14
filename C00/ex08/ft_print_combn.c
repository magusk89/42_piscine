/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 10:37:49 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/15 17:44:38 by alebarbo         ###   ########.fr       */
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

void	ft_print_combn(int n)
{
	char	array[9];
	int		i;

	if (n < 1 || n > 9)
		return ;
	i = 0;
	while (i < n)
	{
		array[i] = i + '0';
		i++;
	}
	write(1, array, n);
	while (array[n - 1] < '9')
	{
		write(1, " ", 1);
		array[n - 1] += 1;
		write(1, array, n);
		check_last_p(array, n, 1);
	}
}

/*int	main(void)
{
	ft_print_combn(6);
	write(1, "\n", 1);
	return (0);
}*/
