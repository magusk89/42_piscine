/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   try_open.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 17:12:53 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/11 22:04:50 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_cat.h"

int	err_open(int file, char *path)
{
	char	*buffer_err;
	char	*buffer_path;

	buffer_err = 0;
	buffer_path = basename(path);
	if (file == -1)
	{
		buffer_err = strerror(errno);
		write(2, "Could not open file: ", 21);
		write(2, buffer_path, ft_strlen(buffer_path));
		write(2, "\n", 1);
		write(2, buffer_err, ft_strlen(buffer_err));
		write(2, "\n", 1);
		return (-1);
	}
	return (1);
}

void	try_open(char *path)
{
	char	input[30000];
	int		file;
	int		len;

	file = open(path, O_RDONLY);
	if (err_open(file, path))
		len = read(file, input, 30000);
	if (err_read(len))
		write(1, input, len);
	close(file);
}
