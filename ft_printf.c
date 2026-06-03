/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amhery-p <amhery-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 13:16:57 by amhery-p          #+#    #+#             */
/*   Updated: 2026/05/15 12:08:18 by amhery-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print(char c, int count, va_list args)
{
	if (c == 'd' || c == 'i')
		count += ft_putnbr((int)va_arg(args, int));
	else if (c == 'c')
		count += ft_putchar((int)va_arg(args, int));
	else if (c == 's')
		count += ft_putstr((char *)va_arg(args, char *));
	else if (c == '%')
		count += ft_putchar('%');
	else if (c == 'u')
		count += ft_putunint((unsigned int)va_arg(args, unsigned int));
	else if (c == 'x' || c == 'X')
		count += ft_convert((unsigned int)va_arg(args, unsigned int), c);
	else if (c == 'p')
		count += ft_add_wrap((unsigned long)va_arg(args, unsigned long));
	else if (c == 'a')
		count += ft_putstr("awesome 42");
	return (count);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;

	va_start(args, s);
	int (i) = 0;
	int (count) = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] != '%')
			count += ft_putchar(s[i]);
		else if (s[i] == '%' && s[i + 1] != '\0')
		{
			count = ft_print(s[i + 1], count, args);
			i++;
		}
		i++;
	}
	va_end(args);
	return (count);
}

int	main(void)
{
	unsigned int (a) = 152;

	printf(" Return : %d\n",ft_printf(" %c ", '0'));
	printf(" Return : %d\n",ft_printf("Dec : %d", -42));
	printf(" Return : %d\n",ft_printf("%d", -2147483648));
	printf(" Return : %d\n",ft_printf("%d", 2147483647));
	printf(" Return : %d\n",ft_printf("%i", 42));
	printf(" Return : %d\n",ft_printf("String : %s", "Gouda"));
	printf(" Return : %d\n",ft_printf("%s", NULL));
	printf(" Return : %d\n",ft_printf("%%", '%'));
	printf(" Return : %d\n",ft_printf("%u", 4242));
	printf(" Return : %d\n",ft_printf("%X", 42));
	printf(" Return : %d\n",ft_printf("%x", 42));
	printf(" Return : %d\n",ft_printf("%p", &a));
	printf(" Return : %d\n",ft_printf("%p", NULL));
	printf(" Return : %d\n",ft_printf("Hello"));
	printf(" Return : %d\n",ft_printf("Hello %a world"));

	return (0);
}
