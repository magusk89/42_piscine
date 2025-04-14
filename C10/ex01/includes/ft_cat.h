/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cat.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 16:37:24 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/10 00:48:57 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_CAT_H
# define FT_CAT_H
# include <libgen.h>
# include <unistd.h>
# include <string.h>
# include <errno.h>
# include <fcntl.h>

int		ft_strlen(char *str);
int		err_read(int len);
int		err_open(int file, char *path);
void	try_read(int file);
void	try_open(char *path);

#endif
