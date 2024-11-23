/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 14:56:39 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/23 17:55:14 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
int		ft_putstr(char *str, int *l);
void	ft_putchar(char c, int *l);
void	ft_putnbr(int nb, int *l);
void	ft_unputnbr(unsigned int nb, int *l);
void	ft_puthex(unsigned long nb, char form, int *l);

#endif
