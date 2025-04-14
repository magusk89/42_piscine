/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 22:56:29 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/12 15:16:36 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_tail.h"

int	check_lines(char *text)
{
	int		lines;

	lines = 1;
	while (lines <= 10 || *text != 0)
	{
		if (*text == '\n')
			lines++;
		text++;
	}
	return (lines);
}

int	err_flag(char *str)
{
	if (str[0] != '-' || str[1] != 'c' || str[2] != 0)
	{
		write(2, "Invalid option -- ", 18);
		write(2, str, strlen(str));
		write(2, "\n", 1);
		return (-1);
	}
	return (1);
}

int	err_bytes(char *str)
{
	while (*str)
	{
		if (*str < '0' || *str > '9')
		{
			write(2, "Invalid number of bytes: ", 25);
			write(2, str, strlen(str);
			write(2, "\n", 1);
			return (-1);
		}
		str++;
	}
	return (1);
}



int	main(int argc, char *argv[])
{
	if (err_flag(argv[1]) == -1)
		return (-1);
	if (err_bytes(argv[2]) == -1)
		return (-1);
	
	
	return (0);
}
