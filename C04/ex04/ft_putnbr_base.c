/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 02:17:34 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 13:30:33 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned int	base_digits(char *base)
{
	unsigned int	i;

	i = 0;
	while (base[i])
		i++;
	return (i);
}

int	base_check(char *base)
{
	int		i;
	int		j;

	i = 0;
	if (base_digits(base) <= 1)
		return (0);
	while (base[i])
	{
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			if (base[j] == '+' || base[j] == '-')
				return (0);
			if (base[j] < 32 || base[j] > 126)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	unsigned int	n;

	if (!base_check(base))
		return ;
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr *= -1;
	}
	n = (unsigned int)nbr;
	if (n < base_digits(base))
		write(1, &base[n % base_digits(base)], 1);
	else
	{
		ft_putnbr_base(n / base_digits(base), base);
		write(1, &base[n % base_digits(base)], 1);
	}
}

/*int	main(void)
{
	char	base[] = "";
	int		nbr = 123;

	ft_putnbr_base(nbr, base);
	write(1, "\n", 1);
	return (0);
}*/
