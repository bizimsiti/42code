/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 15:03:54 by mmetin            #+#    #+#             */
/*   Updated: 2026/10/14 16:01:27 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
#define LIBFTPRINTF_H

#include <stdarg.h>
#include <unistd.h>

void ft_printf(char *format, ...);
void ft_put_hexa(unsigned int nbr,char specifier);
void	ft_putchar_fd(char c, int fd);
void	ft_putnbr_fd(int n, int fd);
void	ft_putnbr_base(unsigned long nbr, char *base);
void ft_putnbr_unsigned(unsigned int n);
void    ft_putstr(char *str);
#endif