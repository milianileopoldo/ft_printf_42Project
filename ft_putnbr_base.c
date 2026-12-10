/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:34:25 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/10 14:57:44 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned long nbr, const char *basestr)
{
	int	len;
	int	base;

	len = 0;
	base = ft_strlen(basestr);
	if (nbr < (unsigned long)base)
	{
		len += ft_putchar(basestr[nbr]);
	}
	else
	{
		len += ft_putnbr_base(nbr / base, basestr);
		len += ft_putnbr_base(nbr % base, basestr);
	}
	return (len);
}
