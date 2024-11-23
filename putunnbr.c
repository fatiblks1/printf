/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   putunnbr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 15:45:12 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/23 13:02:47 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_printf.h"

void putunnbr(unsigned int nb,int *l)
{
	if(nb > 9)
	{
		putunnbr(nb / 10,l);
		putunnbr((nb % 10) + 48,l);

	}
	
	else
	{
		ft_putchar(nb + 48,l);
	}

}