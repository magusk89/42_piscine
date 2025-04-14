/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 21:43:53 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/16 01:01:11 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(unsigned int mem)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (mem < 16)
		write(1, &hex[mem % 16], 1);
	else
	{
		ft_putnbr(mem / 16);
		write(1, &hex[mem % 16], 1);
	}
}

void	ascii_dec_to_hex(char c)
{
	char	*hex;
	char	temp;

	temp = c;
	hex = "0123456789abcdef";
	c /= 16;
	write(1, &hex[c % 16], 1);
	write(1, &hex[temp % 16], 1);
}

void	print_hexes(char *temp)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (i < 16)
	{
		if (temp[j] && i == j)
		{
			ascii_dec_to_hex(temp[j]);
			j++;
		}
		else if (!temp[j] && i == j)
			write(1, "00", 2);
		else
			write(1, "  ", 2);
		if (i % 2 == 1)
			write(1, " ", 1);
		i++;
	}
	write(1, " ", 1);
}

void	ft_putchar(char c)
{
	if (c < 32 || c > 126)
		write(1, ".", 1);
	else
		write(1, &c, 1);
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	char				*temp;
	unsigned int		i;

	temp = addr;
	if (size == 0)
		return (0);
	i = 0;
	while (i < size)
	{
		if (i % 16 == 0)
		{
			write(1, "000000", 6);
			ft_putnbr((unsigned long int)temp);
			write(1, ":", 1);
			write(1, " ", 1);
			print_hexes(&temp[i]);
		}
		ft_putchar(temp[i]);
		i++;
		if (i % 16 == 0)
			write(1, "\n", 1);
	}
	write(1, "\n", 1);
	return (addr);
}

/*#include <stdio.h>

int	main(void)
{
	char	addr[] = "Bonjour les aminches\t\n\tc\a 
					est fou\ttout\tce qu on peut faire 
					avec\t\n\tprint_memory\n\n\n\tlol.lol\n ";

	printf("%p\n", addr);
	ft_print_memory(addr, sizeof(addr));
	return (0);
}*/
