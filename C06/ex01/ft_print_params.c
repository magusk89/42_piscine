/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 20:32:29 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 20:54:20 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	main(int argc, char *argv[argc])
{
	int		i;

	i = 1;
	if (argc > 0)
	{
		while (i < argc)
		{
			write(1, argv[i], ft_strlen(argv[i]));
			i++;
			write(1, "\n", 1);
		}
	}
	return (0);
}
