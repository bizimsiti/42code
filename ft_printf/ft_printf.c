/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 15:19:04 by mmetin            #+#    #+#             */
/*   Updated: 2026/10/14 15:19:04 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"
void ft_printf(char *format, ...) {
    va_list args;
    va_start(args, format);
    while(*format != '\0')
    {
        if(*format == '%' && *(format+1) == 'c')
        {
            char data = (char)va_arg(args,int);
            write(1,&data,1);
            format +=2;
        }
        else if(*format =='%' && *(format +1)=='s')
        {
            char *data = (char *)va_arg(args,char *);
            ft_putstr(data);
            format+=2;
        }
        else if((*format =='%' && *(format+1)== 'd' )|| (*format =='%' && *(format+1)== 'i'))
        {
            int data = (int)va_arg(args,int);
            ft_putnbr_fd(data,1);
            format +=2;
        }
        else if(*format == '%' && *(format +1) == 'p')
        {
            unsigned long data = (unsigned long)va_arg(args,void *);
            ft_putstr("0x");
            ft_putnbr_base(data,"0123456789abcdef");
            format +=2;
        }
        else if (*format == '%' && *(format +1) == 'u')
        {
            unsigned int data= (unsigned int)va_arg(args,unsigned int);
            ft_putnbr_unsigned(data);
            format +=2;
        }
        else if (*format == '%' && (*(format + 1) == 'x' || *(format + 1) == 'X'))
        {
            char specifier = *(format +1);
            unsigned int data = (unsigned int)va_arg(args,unsigned int);
            ft_put_hexa(data,specifier);
            format +=2;
        }
        else if(*format == '%' && *(format +1)=='%')
        {
            char percent_sign = *(format +1);
            write(1,&percent_sign,1);
            format +=2;
        }
        else
        {
            write(1, format, 1);
            format++;
        }
    }
    va_end(args);
}

