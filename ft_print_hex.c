/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kexu <kexu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 11:40:14 by kexu              #+#    #+#             */
/*   Updated: 2025/11/27 16:13:36 by kexu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned long hex, int upcase)
{
	char	*base;
	int		len;

	if (upcase != 1 && upcase != 0)
		upcase = 0;
	len = 0;
	if (upcase)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (hex >= 16)
		len += ft_print_hex(hex / 16, upcase);
	len += ft_print_char(base[hex % 16]);
	return (len);
}
