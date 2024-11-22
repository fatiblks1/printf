/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 14:56:39 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/22 15:46:46 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */





#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <unistd.h>
#include <stdarg.h>

void printf_str(char *str, int *l);
void putchar(char c, int* l );
void putnbr(int nb,int *l);
void putunnbr(unsigned int nb,int *l);

#endif