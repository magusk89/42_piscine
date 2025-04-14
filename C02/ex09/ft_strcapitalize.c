/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 19:51:12 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/15 20:37:38 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_char_is_numeric(char c)
{
	if (c < '0' || c > '9')
		return (0);
	return (1);
}

int	ft_char_is_lowercase(char c)
{
	if (c < 'a' || c > 'z')
		return (0);
	return (1);
}

int	ft_char_is_uppercase(char c)
{
	if (c < 'A' || c > 'Z')
		return (0);
	return (1);
}

int	ft_char_is_alphanum(char c)
{
	if (!ft_char_is_numeric(c) && !ft_char_is_lowercase(c)
		&& !ft_char_is_uppercase(c))
		return (0);
	return (1);
}

char	*ft_strcapitalize(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		if (i == 0 && ft_char_is_lowercase(str[i]))
			str[i] -= 32;
		if (i != 0 && ft_char_is_lowercase(str[i])
			&& !ft_char_is_alphanum(str[i - 1]))
			str[i] -= 32;
		if (i != 0 && ft_char_is_uppercase(str[i])
			&& ft_char_is_alphanum(str[i - 1]))
			str[i] += 32;
		i++;
	}
	return (str);
}

/*#include <stdio.h>

int	main(void)
{
	char	str[] = "salut, comment tu vas? 
					42mots quarante-deux; cinquante+et+un";

	printf("%s\n", ft_strcapitalize(str));
	return (0);
}*/
