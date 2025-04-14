/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 23:06:03 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/17 00:06:50 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	join_len(int size, char **strs, char *sep)
{
	int		i;
	int		j;
	int		ctr;

	i = 0;
	ctr = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			ctr++;
			j++;
		}
		i++;
	}
	i = 0;
	while (sep[i])
		i++;
	ctr += i * (size - 1);
	return (ctr);
}

void	cat_strs(int size, char**strs, char *sep, char *join)
{
	int		i;
	int		j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			*join = strs[i][j];
			join++;
			j++;
		}
		j = 0;
		while (sep[j] && i < size - 1)
		{
			*join = sep[j];
			join++;
			j++;
		}
		i++;
	}
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*join;

	if (size <= 0)
	{
		join = (char *) malloc(1);
		join[0] = 0;
		return (join);
	}
	join = (char *) malloc((join_len(size, strs, sep) + 1) * sizeof(char));
	if (join == 0)
		return (0);
	cat_strs(size, strs, sep, join);
	return (join);
}

/*#include <stdio.h>

int	main(void)
{
	char	*strs[2];
	char	str1[] = "Hello";
	char	str2[] = "World";
	char	sep[] = "!";
	char	*join;

	strs[0] = str1;
	strs[1] = str2;
	join = ft_strjoin(2, strs, sep);
	printf("%s\n", join);
	free(join);
	return (0);
}*/
