/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 00:30:49 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/19 12:48:04 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "do_op.h"

int	main(int argc, char *argv[])
{
	if (!err_args_op(argc, argv) || !err_values(argv) || !err_div_mod(argv))
	{
		write(1, "\n", 1);
		return (-1);
	}
	call_f(argv[2][0], ft_atoi(argv[1]), ft_atoi(argv[3]));
	write(1, "\n", 1);
	return (0);
}
