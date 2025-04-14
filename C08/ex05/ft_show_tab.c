/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 21:38:50 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/17 22:46:12 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <unistd.h>

void	ft_putnbr(int nbr)
{
	char	buffer;

	if (nbr <= 9)
	{
		buffer = nbr + '0';
		write(1, &buffer, 1);
		write(1, "\n", 1);
	}
	else
	{
		buffer = (nbr % 10) + '0';
		ft_putnbr(nbr / 10);
		write(1, &buffer, 1);
	}
}

void	ft_show_tab(struct s_stock_str *par)
{
	while (par->str)
	{
		write(1, par->str, par->size);
		write(1, "\n", 1);
		ft_putnbr(par->size);
		write(1, par->copy, par->size);
		write(1, "\n", 1);
		par++;
	}
}

/*#include <stdlib.h>

int	main(int argc, char *argv[])
{
	t_stock_str	*stock;
	int			i;

	i = 0;
	stock = ft_strs_to_tab(argc, argv);
	ft_show_tab(stock);
	while (i < argc)
	{
		free(stock[i].copy);
		i++;
	}
	free(stock);
	return (0);
}*/
