/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 00:19:14 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/17 19:56:28 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

unsigned int	base_digits(char *base);
int				base_check(char *base);
int				base_match(char c, char *base);
int				base_pos(char c, char *base);
int				ft_atoi_base(char *str, char *base);

int	ft_recursive_power(int nb, int power)
{
	if (power == 0)
		return (1);
	if (power > 0)
		nb *= ft_recursive_power(nb, power - 1);
	return (nb);
}

int	ft_log(int base, int alog)
{
	int		log;

	log = 0;
	if (alog < 0)
		alog *= -1;
	while (ft_recursive_power(base, log) < alog)
		log++;
	return (log);
}

void	ft_strrev(char *str)
{
	char			swap;
	unsigned int	i;
	unsigned int	len;

	i = 0;
	len = base_digits(str);
	while (i < len / 2)
	{
		swap = str[(len - i) - 1];
		str[(len - i) - 1] = str[i];
		str[i] = swap;
		i++;
	}
}

void	ft_putnbr_base(int cnv_res, char *base_to, char *cnv_nbr)
{
	unsigned int	n;

	if (cnv_res < 0)
		cnv_res *= -1;
	n = (unsigned int)cnv_res;
	if (n < base_digits(base_to))
		*cnv_nbr = base_to[n % base_digits(base_to)];
	else
	{
		ft_putnbr_base((n / base_digits(base_to)), base_to, cnv_nbr + 1);
		*cnv_nbr = base_to[n % base_digits(base_to)];
	}
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		cnv_res;
	char	*cnv_nbr;

	if (!base_check(base_from) || !base_check(base_to))
		return (0);
	cnv_res = ft_atoi_base(nbr, base_from);
	if (cnv_res >= 0)
		cnv_nbr = (char *) malloc(ft_log(base_digits(base_to), cnv_res) + 1);
	else
		cnv_nbr = (char *) malloc(ft_log(base_digits(base_to),
					cnv_res * -1) + 2);
	if (cnv_res < 0)
	{
		*cnv_nbr = '-';
		cnv_nbr++;
	}
	ft_putnbr_base(cnv_res, base_to, cnv_nbr);
	ft_strrev(cnv_nbr);
	if (cnv_res < 0)
		cnv_nbr--;
	if (cnv_res >= 0)
		cnv_nbr[ft_log(base_digits(base_to), cnv_res) + 1] = 0;
	else
		cnv_nbr[ft_log(base_digits(base_to), cnv_res * -1) + 2] = 0;
	return (cnv_nbr);
}

/*#include <stdio.h>

int	main(void)
{
	char	nbr[] = "42";
	char	base_from[] = "0123456789";
	char	base_to[] = "0123456789ABCDEF";
	char	*cnv_nbr;

	cnv_nbr = ft_convert_base(nbr, base_from, base_to);
	printf("%s\n", cnv_nbr);
	free(cnv_nbr);
	return (0);
}*/
