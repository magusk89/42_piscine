/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 13:30:45 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 15:43:52 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
			j++;
		}
		if (base[i] == '+' || base[i] == '-')
			return (0);
		if (base[i] < 32 || base[i] > 126)
			return (0);
		i++;
	}
	return (1);
}

int	base_match(char c, char *base)
{
	int		i;

	i = 0;
	while (base[i])
	{
		if (c == base[i])
			return (1);
		i++;
	}
	return (0);
}

int	base_pos(char c, char *base)
{
	int		i;

	i = 0;
	while (c != base[i])
		i++;
	return (i);
}

int	ft_atoi_base(char *str, char *base)
{
	int				sign;
	unsigned int	res;

	sign = 1;
	res = 0;
	if (!base_check(base))
		return (0);
	while (*str && !base_match(*str, base))
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	while (*str && base_match(*str, base))
	{
		res = (res * base_digits(base)) + base_pos(*str, base);
		if (res > 2147483647 && sign == 1)
			return (-2147483648);
		if (res > 2147483648 && sign == -1)
			return (2147483647);
		str++;
	}
	return (res * sign);
}

/*#include <stdio.h>

int	main(void)
{
	char	base[] = "01";
	char	str[] = "        101101";
	
	printf("%d\n", ft_atoi_base(str, base));
	return (0);
}*/
