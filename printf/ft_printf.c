/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 15:19:04 by mmetin            #+#    #+#             */
/*   Updated: 2026/12/13 14:51:25 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_put_ptr(void *ptr)
{
	int	len;

	if (!ptr)
		return (ft_putstr("(nil)"));
	len = ft_putstr("0x");
	len += ft_putnbr_base((unsigned long)ptr, "0123456789abcdef");
	return (len);
}

static int	handle_format(char format, va_list *args)
{
	if (format == 'c')
		return (ft_putchar_fd((char)va_arg(*args, int), 1));
	else if (format == 's')
		return (ft_putstr(va_arg(*args, char *)));
	else if (format == 'd' || format == 'i')
		return (ft_putnbr_fd(va_arg(*args, int), 1));
	else if (format == 'p')
		return (ft_put_ptr(va_arg(*args, void *)));
	else if (format == 'u')
		return (ft_putnbr_unsigned(va_arg(*args, unsigned int)));
	else if (format == 'x' || format == 'X')
		return (ft_put_hexa(va_arg(*args, unsigned int), format));
	else if (format == '%')
		return (ft_putchar_fd('%', 1));
	else if(format =='b')
		return (ft_put_bn(va_arg(*args,unsigned int)));
	else if(format =='r')
		return (ft_putstr_rv(va_arg(*args,char *)));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		len;

	if (!format)
		return (-1);
	va_start(args, format);
	len = 0;
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			if (!*format)
				break ;
			len += handle_format(*format, &args);
		}
		else
			len += ft_putchar_fd(*format, 1);
		format++;
	}
	va_end(args);
	return (len);
}
