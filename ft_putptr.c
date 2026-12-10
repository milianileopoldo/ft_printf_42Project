/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:53:29 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/10 14:58:26 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	int	len;

	len = 0;
	if (ptr == NULL)
	{
		write(1, "(nil)", 5);
		len = 5;
	}
	else
	{
		len = ft_putstr("0x");
		len += ft_putnbr_base((uintptr_t)ptr, "0123456789abcdef");
	}
	return (len);
}
