/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amhery-p <amhery-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 15:19:07 by amhery-p          #+#    #+#             */
/*   Updated: 2026/05/14 11:22:57 by amhery-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	int (count) = 0;
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	else if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
		count++;
	}
	if (nb >= 10)
	{
		count += ft_putnbr(nb / 10);
	}
	count++;
	ft_putchar((nb % 10) + '0');
	return (count);
}

int	ft_putunint(unsigned int nb)
{
	int (count) = 0;
	if (nb >= 10)
	{
		count += ft_putunint(nb / 10);
	}
	count++;
	ft_putchar((nb % 10) + '0');
	return (count);
}

// int	main (void)
// {
// 	printf("\n%d\n", ft_putnbr(-4287));
// 	printf("\n%d\n", ft_putunint(150785));
// 	return (0);
// }
