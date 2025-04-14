/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 10:37:49 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/15 16:36:11 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	comb_pop(char *array1, char *array2)
{
	array1[0] = '0';
	array1[1] = '0';
	array2[0] = '0';
	array2[1] = array1[1] + 1;
	write(1, array1, 2);
	write(1, " ", 1);
	write(1, array2, 2);
}

void	write_comb(char *array1, char *array2)
{
	write(1, " ", 1);
	write(1, array1, 2);
	write(1, " ", 1);
	write(1, array2, 2);
}

void	check_overflow(char *array2)
{
	if (array2[1] > '9')
	{
		array2[0] += 1;
		array2[1] = '0';
	}
}

void	comb(char *array1, char *array2)
{
	if (array2[1] == '9')
	{
		array2[0] += 1;
		array2[1] = '0';
		if (array2[0] > '9')
		{
			array1[1] += 1;
			array2[0] = array1[0];
			array2[1] = array1[1] + 1;
			check_overflow(array2);
			if (array1[1] > '9')
			{
				array1[0] += 1;
				array1[1] = '0';
				array2[0] = array1[0];
				array2[1] = array1[1] + 1;
			}
		}
		write_comb(array1, array2);
		if (array1[0] == '9' && array1[1] == '8')
			return ;
		comb(array1, array2);
	}
}

void	ft_print_comb2(void)
{
	char	array1[2];
	char	array2[2];

	comb_pop(array1, array2);
	while (array2[1] < '9')
	{
		array2[1] += 1;
		write(1, " ", 1);
		write(1, array1, 2);
		write(1, " ", 1);
		write(1, array2, 2);
		comb(array1, array2);
	}
}

/*int	main(void)
{
	ft_print_comb2();
	write(1, "\n", 1);
	return (0);
}*/
