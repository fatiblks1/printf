/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 15:23:07 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/23 17:36:50 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr(int nb, int *l)
{
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		(*l) += 11;
		return ;
	}
	else if (nb < 0)
	{
		nb *= -1;
		ft_putchar('-', l);
	}
	if (nb > 9)
	{
		ft_putnbr(nb / 10, l);
		ft_putchar((nb % 10) + 48, l);
	}
	else
	{
		ft_putchar(nb + 48, l);
	}
}
