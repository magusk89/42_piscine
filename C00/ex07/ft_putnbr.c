/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 16:37:14 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/15 17:44:53 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	char	buffer;

	buffer = 0;
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		nb *= -1;
	}
	if (nb <= 9)
	{
		buffer = nb + '0';
		write(1, &buffer, 1);
	}
	else
	{
		buffer = (nb % 10) + '0';
		ft_putnbr(nb / 10);
		write(1, &buffer, 1);
	}
}

/*int	main(void)
{
	int		nb = 2147483647;

	ft_putnbr(nb);
	return (0);
}*/
