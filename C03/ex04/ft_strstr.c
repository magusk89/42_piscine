/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 01:26:20 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 01:40:07 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	char	*temp;
	char	*swap;

	swap = to_find;
	if (*to_find == 0)
		return (str);
	while (*str)
	{
		temp = 0;
		to_find = swap;
		while (*str == *to_find)
		{
			if (temp == 0)
				temp = str;
			to_find++;
			if (*to_find == 0)
				return (temp);
			str++;
		}
		str++;
	}
	return (0);
}
