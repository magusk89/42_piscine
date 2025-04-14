/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 20:37:59 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/15 21:22:16 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < size - 1 && src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = 0;
	return (ft_strlen(src));
}

/*#include <stdio.h>
#include <bsd/string.h>

int	main(void)
{
	char			src[] = "Hello World!";
	char			dest1[13];
	char			dest2[13];

	printf("%d\n", ft_strlcpy(dest1, src, sizeof(src)));
	printf("%ld\n", strlcpy(dest2, src, sizeof(src)));
	return (0);
}*/
