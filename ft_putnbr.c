/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:51:45 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/07 16:42:40 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	putnbr_rec(long n)
{
	int	len;

	len = 0;
	if (n >= 10)
		len += putnbr_rec(n / 10);
	len += ft_putchar((n % 10) + '0');
	return (len);
}

int	ft_putnbr(int n)
{
	long	nb;
	int		len;

	nb = n;
	len = 0;
	if (nb < 0)
	{
		len += ft_putchar('-');
		nb = -nb;
	}
	len += putnbr_rec(nb);
	return (len);
}
