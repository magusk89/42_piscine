/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 16:49:39 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/10 00:40:38 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_cat.h"

int	main(int argc, char *argv[])
{
	int		i;

	i = 1;
	if (argc == 1)
		try_read(0);
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == 0)
			try_read(0);
		else
			try_open(argv[i]);
		i++;
	}
	return (0);
}
