/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:54:07 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/07 16:41:35 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>

int	    ft_putchar(int c);
int	    ft_putstr(const char *s);
int	    ft_putnbr(int n);
int	    ft_printf(const char *format, ...);
size_t	ft_strlen(const char *s);
int     ft_putnbr_base(unsigned long nbr, const char *basestr);
int     ft_putptr(void *ptr);

#endif