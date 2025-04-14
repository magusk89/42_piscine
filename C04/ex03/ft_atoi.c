/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 02:03:40 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 02:16:54 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_alpha(char c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	return (0);
}

int	ft_atoi(char *str)
{
	int					sign;
	unsigned int		res;

	sign = 1;
	res = 0;
	while ((*str < '0' || *str > '9') && !ft_is_alpha(*str) && *str)
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	while (*str >= '0' && *str <= '9' && *str)
	{
		res = (res * 10) + (*str - '0');
		if (res > 2147483647 && sign == 1)
			return (-2147483648);
		if (res > 2147483648 && sign == -1)
			return (2147483647);
		str++;
	}
	return (res * sign);
}
