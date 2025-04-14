/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   err_open.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 12:51:10 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/10 00:47:44 by alebarbo         ###   ########.fr       */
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
