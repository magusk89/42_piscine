/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   call_f.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 19:30:46 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/19 12:54:29 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "do_op.h"

void	call_f(char op, int x, int y)
{
	t_fnct	fncts[5];

	fncts[0] = ft_sum;
	fncts[1] = ft_sub;
	fncts[2] = ft_mul;
	fncts[3] = ft_div;
	fncts[4] = ft_mod;
	if (op == '+')
		return (ft_putnbr(fncts[0](x, y)));
	if (op == '-')
		return (ft_putnbr(fncts[1](x, y)));
	if (op == '*')
		return (ft_putnbr(fncts[2](x, y)));
	if (op == '/')
		return (ft_putnbr(fncts[3](x, y)));
	if (op == '%')
		return (ft_putnbr(fncts[4](x, y)));
}
