/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:17:25 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/07 16:30:21 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "ft_printf.h"

static int	identify(char specifier, va_list *args)
{
	if (specifier == 's')
		return (ft_putstr(va_arg(*args, char *)));
	else if (specifier == 'c')
		return (ft_putchar(va_arg(*args, int)));
	else if (specifier == 'd')
		return (ft_putnbr(va_arg(*args, int)));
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

// int	main()
// {
// 	int count;
// 	count = ft_printf("Hello %d %s %c tapos next line\n", 42, "AbuDhabi", 'A');
// 	ft_printf("Count is %d", count);
// 	return(0);
// }
