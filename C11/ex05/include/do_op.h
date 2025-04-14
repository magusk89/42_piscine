/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 12:13:41 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/19 12:54:16 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DO_OP_H
# define DO_OP_H
# include <unistd.h>

int		ft_sum(int x, int y);
int		ft_sub(int x, int y);
int		ft_mul(int x, int y);
int		ft_div(int x, int y);
int		ft_mod(int x, int y);
int		err_args_op(int argc, char *argv[]);
int		err_values(char *argv[]);
int		err_div_mod(char *argv[]);
int		ft_atoi(char *str);
void	ft_putnbr(int nb);
void	call_f(char op, int x, int y);

typedef int		(*t_fnct)(int, int);

#endif
