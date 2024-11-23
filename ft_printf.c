/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/23 11:56:39 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/23 13:11:19 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void printf_arg(char format,va_list arg,int *l)
{
	
	if(format == 'd' || format == 'i')
		putnbr(va_arg(arg,int),l);
	else if(format == 'c')
		ft_putchar(va_arg(arg,int),l);
	else if(format == 's')
		printf_str(va_arg(arg,char*),l);
	else if(format == 'u')
		putunnbr(va_arg(arg,unsigned int),l);
	else if(format == 'x' || format == 'X')
		puthexa(va_arg(arg,unsigned int),format,l);
	else if(format == 'p'){
		printf_str("0x", l);
		puthexa((unsigned long)va_arg(arg, unsigned long long), 'x', l);
	}
	else if(format == '%')
		ft_putchar('%',l);
}


int ft_printf(const char *format, ...)

{
	va_list arg;
	
	int l;
	int i;
	

	l = 0;
	i = 0;

	
	va_start(arg,format);
	
	while(format[i])
	{
		if(format[i] == '%')
		{
			
				printf_arg(format[i + 1],arg,&l);
				i++;
		}
		else		
			ft_putchar(format[i] , &l);
		i++;
		l++;
	
		
	}
	
	va_end(arg);
	
	return(l);

	
}

int main()
{
	int a = 15;
	ft_printf("%p %s",&a,"hhbkjda");
}


