/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:17:25 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/07 14:39:21 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "ft_printf.h"

static int	identify(char specifier, va_list *args)
{
	if (specifier == 's')
		return(ft_putstr(va_arg(*args, char *)));
	else if (specifier == 'c')
		return(ft_putchar(va_arg(*args, int)));
	else if (specifier == '%')
		return(ft_putchar('%'));
	return (0);
}

int ft_printf(const char *format, ...)
{
	va_list args;
	int len;

	va_start(args, format);
	
	len = 0;
	while (*format != '\0')
	{
		if (*format == '%')
		{
			format++;
			if (*format != '\0')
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

int main()
{
	int count;
	
	count = ft_printf("Hello %s %c\n", "42 AbuDhabi", 'A');
	
	printf("Count is %d", count);
	return(0);
}









// int main()
// {
//     ft_printf("hi %d %s!", 42, "Abu Dhabi");
// }

// int	ft_printf(const char *format, ...)
// {
// 	va_list	argument;
// 	int		len;

// 	va_start(argument, format);
// 	len = 0;
// 	while (*format != '\0')
// 	{
// 		if (*format == '%')
// 		{
// 			format++;
// 			if (*format != '\0')
// 				len += function_identifier(*format, &argument);
// 			else
// 			{
// 				va_end(argument);
// 				return (-1);
// 			}
// 		}
// 		else
// 			len += ft_putchar_int(*format);
// 		format++;
// 	}
// 	va_end(argument);
// 	return (len);
// }
