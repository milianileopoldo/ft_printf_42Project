/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:17:25 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/10 14:56:08 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	identify(char specifier, va_list *args)
{
	if (specifier == 's')
		return (ft_putstr(va_arg(*args, char *)));
	else if (specifier == 'c')
		return (ft_putchar(va_arg(*args, int)));
	else if (specifier == 'd')
		return (ft_putnbr(va_arg(*args, int)));
	else if (specifier == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	else if (specifier == 'u')
		return (ft_putnbr_base(va_arg(*args, unsigned int), "0123456789"));
	else if (specifier == 'p')
		return (ft_putptr(va_arg(*args, void *)));
	else if (specifier == 'x')
		return (ft_putnbr_base(va_arg(*args, unsigned int),
				"0123456789abcdef"));
	else if (specifier == 'X')
		return (ft_putnbr_base(va_arg(*args, unsigned int),
				"0123456789ABCDEF"));
	else
		return (ft_putchar('%'));
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		len;

	va_start(args, format);
	len = 0;
	while (*format != '\0')
	{
		if (*format == '%')
		{
			format++;
			len += identify(*format, &args);
		}
		else
		{
			len += ft_putchar(*format);
		}
		format++;
	}
	va_end(args);
	return (len);
}

// int main(void)
// {
//     int count;
//     int number;
//     char *str;
// 	number = 42;
// 	str = "Abu Dhabi";
//     count = ft_printf("Char: %c\n", 'A');
// 	ft_printf("String: %s\n", str);
// 	ft_printf("Pointer: %p\n", &str);
// 	ft_printf("Decimal: %d\n", -42);
// 	ft_printf("Integer: %i\n", 42);
// 	ft_printf("Unsigned: %u\n", 42u);
// 	ft_printf("Hex lowercase: %x\n", 423u);
// 	ft_printf("Hex uppercase: %X\n", 423u);
// 	ft_printf("Percent: 100%%\n");
// 	ft_printf("Count from the first test: %d\n", count);
// 	return (0);
// }