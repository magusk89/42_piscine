/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 21:24:37 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 00:05:45 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ascii_dec_to_hex(char c)
{
	char	hex[2];
	int		i;

	i = 0;
	write(1, "\\", 1);
	while (i < 2)
	{
		if (c % 16 < 10)
			hex[i] = (c % 16) + '0';
		else
			hex[i] = ((c % 16) % 10) + 'a';
		c /= 16;
		i++;
	}
	write(1, &hex[1], 1);
	write(1, &hex[0], 1);
}

int	ft_char_non_printable(char c)
{
	if (c < ' ' || c > '~')
		return (1);
	return (0);
}

void	ft_putstr_non_printable(char *str)
{
	while (*str)
	{
		if (ft_char_non_printable(*str))
			ascii_dec_to_hex(*str);
		else
			write(1, str, 1);
		str++;
	}
}
