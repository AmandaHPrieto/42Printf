/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amhery-p <amhery-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 14:10:14 by amhery-p          #+#    #+#             */
/*   Updated: 2026/05/15 10:31:27 by amhery-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_convert(unsigned int n, char x)
{
	int (count) = 0;
	char *(base) = "0123456789abcdef";
	if (x == 'X')
		base = "0123456789ABCDEF";
	if (n >= 16)
	{
		count += ft_convert(n / 16, x);
	}
	ft_putchar(base[n % 16]);
	count++;
	return (count);
}

int	ft_add_wrap(unsigned long n)
{
	int (count) = 0;
	if (!n)
	{
		ft_putstr("(nil)");
		return (5);
	}
	count += ft_putstr("0x");
	count += ft_address(n);
	return (count);
}

int	ft_address(unsigned long n)
{
	int (count) = 0;
	char *(base) = "0123456789abcdef";
	if (n >= 16)
	{
		count += ft_address(n / 16);
	}
	ft_putchar(base[n % 16]);
	count++;
	return (count);
}

// int	main(void)
// {
// 	unsigned int (a) = 32;
// 	// int (result) = printf("x : %x \n", a);
// 	// ft_con(a, 'X');
// 	// printf("d : %d \n", result);

// 	printf("\nReturn : %d\n", ft_add((unsigned long)&a));
// 	return (0);
// }
