/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/07 20:46:10 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/09 14:22:07 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

int	main(int argc, char *argv[])
{
	int		to_read;
	int		size;
	char	str[64000];

	if (argc < 2)
	{
		write(2, "File name missing.\n", 19);
		return (-1);
	}
	if (argc > 2)
	{
		write(2, "Too many arguments.\n", 20);
		return (-1);
	}
	to_read = open(argv[1], O_RDONLY);
	if (to_read == -1)
	{
		close(to_read);
		write(2, "Cannot read file.\n", 18);
		return (-1);
	}
	size = read(to_read, str, sizeof(str));
	write(1, str, size);
	close(to_read);
	return (0);
}
