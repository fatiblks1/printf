/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unputnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 15:45:12 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/23 17:58:58 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_unputnbr(unsigned int nb, int *l)
{
	if (nb > 9)
	{
		ft_unputnbr(nb / 10, l);
		ft_putchar((nb % 10) + 48, l);
	}
	else
	{
		ft_putchar(nb + 48, l);
	}
}
