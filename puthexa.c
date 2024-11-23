/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   puthexa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 16:23:57 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/23 14:39:03 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_printf.h"


static void puthexa_upp(unsigned long nb, int *l) 
{
	char *base;
	base = "0123456789ABCDEF";
	
	if(nb >= 16)
	{
		puthexa_upp(nb / 16,l);
		puthexa_upp(nb % 16,l);
	}
	
	else 
    {
        write(1, &base[nb], 1);    
        (*l)++;                  
    }
}

static void puthexa_low(unsigned long nb, int *l) 
{
	char *base ;
	base = "0123456789abcdef";
	
	if(nb >= 16)
	{
		puthexa_low(nb / 16,l);
		puthexa_low(nb % 16,l);
	}
	
	else 
    {
        write(1, &base[nb], 1);    
        (*l)++;                   
    }
}


void puthexa(unsigned long nb,char form, int *l)
{
	if (form == 'x')
		puthexa_low(nb , l);
	if (form == 'X')
		puthexa_upp(nb , l);
	
}

