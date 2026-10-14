/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 16:02:30 by mmetin            #+#    #+#             */
/*   Updated: 2026/10/14 16:02:31 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

void ft_putnbr_unsigned(unsigned int n)
{
    char c;
    if(n>=10)
    {
        ft_putnbr_unsigned(n/10);
    }
    c = '0'+(n%10);
    write(1,&c,1);
}