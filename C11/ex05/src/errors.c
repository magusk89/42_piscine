/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 00:47:46 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/19 12:50:46 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "do_op.h"

int	err_args_op(int argc, char *argv[])
{
	if (argc != 4)
		return (0);
	if (argv[2][0] != '+' && argv[2][0] != '-' && argv[2][0] != '*'
		&& argv[2][0] != '/' && argv[2][0] != '%' && argv[2][1] != 0)
	{
		write(1, "0", 1);
		return (0);
	}
	return (1);
}

int	err_values(char *argv[])
{
	int		i;

	i = 0;
	while (argv[1][i])
	{
		if (i == 0 && (argv[1][i] == '-' || argv[1][i] == '+'))
			i++;
		if (argv[1][i] < '0' || argv[1][i] > '9')
			return (0);
		i++;
	}
	i = 0;
	while (argv[3][i])
	{
		if (i == 0 && (argv[3][i] == '-' || argv[3][i] == '+'))
			i++;
		if (argv[3][i] < '0' || argv[3][i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	err_div_mod(char *argv[])
{
	if (argv[2][0] == '/' && argv[3][0] == '0' && argv[3][1] == 0)
	{
		write(1, "Stop : division by zero", 23);
		return (0);
	}
	if (argv[2][0] == '%' && argv[3][0] == '0' && argv[3][1] == 0)
	{
		write(1, "Stop : modulo by zero", 21);
		return (0);
	}
	return (1);
}
