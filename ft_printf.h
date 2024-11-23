/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 14:56:39 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/23 14:39:18 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */





#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <unistd.h>
#include <stdarg.h>
#include <stdio.h>
void printf_str(char *str, int *l);
void ft_putchar(char c, int* l );
void putnbr(int nb,int *l);
void putunnbr(unsigned int nb,int *l);
void puthexa(unsigned long nb,char form, int *l);
int ft_printf(const char *, ...);

#endif