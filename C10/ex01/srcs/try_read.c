/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   try_read.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 16:52:48 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/11 22:12:34 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_cat.h"

int	err_read(int len)
{
	char	*buffer;

	buffer = 0;
	if (len == -1)
	{
		buffer = strerror(errno);
		write(2, "Could not read input:\n", 22);
		write(2, buffer, ft_strlen(buffer));
		write(2, "\n", 1);
		return (-1);
	}
	return (1);
}

void	try_read(int file)
{
	int		len;
	char	buffer[30000];

	len = read(file, buffer, 30000);
	if (err_read(len))
		write(1, buffer, len);
}
