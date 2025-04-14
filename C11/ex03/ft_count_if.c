/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 00:11:34 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/18 00:28:26 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int length, int (*f)(char *))
{
	int		i;
	int		ctr;

	i = 0;
	ctr = 0;
	while (i < length)
	{
		if (f(tab[i]) != 0)
			ctr++;
		i++;
	}
	return (ctr);
}
