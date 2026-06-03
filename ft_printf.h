/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amhery-p <amhery-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 10:38:24 by amhery-p          #+#    #+#             */
/*   Updated: 2026/05/15 11:57:39 by amhery-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>

int	ft_printf(const char *s, ...);
int	ft_print(char c, int count, va_list args);
int	ft_putchar(char c);
int	ft_putnbr(int nb);
int	ft_putunint(unsigned int nb);
int	ft_putstr(char *s);
int	ft_convert(unsigned int n, char x);
int	ft_add_wrap(unsigned long n);
int	ft_address(unsigned long n);

#endif
