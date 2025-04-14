/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 20:54:48 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 22:22:11 by alebarbo         ###   ########.fr       */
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

int	sort_str(char *s1, char *s2)
{
	int		i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] < s2[i])
			return (0);
		if (s1[i] > s2[i])
			return (1);
		i++;
	}
	return (0);
}

void	print_str(char *str)
{
	write(1, str, ft_strlen(str));
	write(1, "\n", 1);
}

int	main(int argc, char *argv[argc])
{
	int		i;
	int		j;
	char	*swap;

	i = 1;
	if (argc > 0)
	{
		while (i < argc)
		{
			j = i + 1;
			while (j < argc)
			{
				if (sort_str(argv[i], argv[j]))
				{
					swap = argv[i];
					argv[i] = argv[j];
					argv[j] = swap;
				}
				j++;
			}
			print_str(argv[i]);
			i++;
		}
	}
	return (0);
}
