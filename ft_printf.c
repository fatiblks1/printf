/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/23 11:56:39 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/24 21:13:10 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	printf_arg(char format, va_list arg, int *l)
{
	if (format == 'd' || format == 'i')
		ft_putnbr(va_arg(arg, int), l);
	else if (format == 'c')
		ft_putchar(va_arg(arg, int), l);
	else if (format == 's')
	{
		if (!ft_putstr(va_arg(arg, char *), l))
			ft_putstr("(null)", l);
	}
	else if (format == 'u')
		ft_unputnbr(va_arg(arg, unsigned int), l);
	else if (format == 'x' || format == 'X')
		ft_puthex(va_arg(arg, unsigned int), format, l);
	else if (format == 'p')
	{
		ft_putstr("0x", l);
		ft_puthex(va_arg(arg, unsigned long), 'x', l);
	}
	else if (format == '%')
		ft_putchar('%', l);
}

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		l;
	int		i;

	if (write(1, "", 0) == -1)
		return (-1);
	l = 0;
	i = 0;
	va_start(arg, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (!format[i])
				break ;
			printf_arg(format[i], arg, &l);
		}
		else
			ft_putchar(format[i], &l);
		i++;
	}
	va_end(arg);
	return (l);
}
