/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 21:19:58 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/17 22:46:18 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*stock;
	int			i;
	int			j;

	i = 0;
	stock = (t_stock_str *) malloc((ac + 1) * sizeof(t_stock_str));
	if (stock == 0)
		return (0);
	while (i < ac)
	{
		j = 0;
		stock[i].size = ft_strlen(av[i]);
		stock[i].str = av[i];
		stock[i].copy = (char *) malloc(stock[i].size + 1);
		while (stock[i].str[j])
		{
			stock[i].copy[j] = stock[i].str[j];
			j++;
		}
		i++;
	}
	stock[i].size = 0;
	stock[i].str = 0;
	stock[i].copy = 0;
	return (stock);
}
