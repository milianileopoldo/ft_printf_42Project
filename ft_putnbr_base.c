/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:34:25 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/07 16:51:54 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	putnbr_base(int nb, const char *basestring)
{
	int base_len;
	
	base_len = ft_strlen(basestring);
	if (base_len > 2)
		return (0);
	
}

// nb % base_len
// result tells u which index access in your base string