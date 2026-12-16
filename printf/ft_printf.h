/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 15:03:54 by mmetin            #+#    #+#             */
/*   Updated: 2026/12/13 14:50:21 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
int		ft_put_hexa(unsigned int nbr, char specifier);
int		ft_putchar_fd(char c, int fd);
int		ft_putnbr_fd(int n, int fd);
int		ft_putnbr_base(unsigned long nbr, char *base);
int		ft_putnbr_unsigned(unsigned int n);
int		ft_putstr(char *str);
int	ft_put_bn(unsigned int nbr);
int	ft_putstr_rv(char *str);

#endif