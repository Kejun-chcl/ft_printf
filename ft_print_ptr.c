/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kexu <kexu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:00:37 by kexu              #+#    #+#             */
/*   Updated: 2025/12/02 10:23:23 by kexu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_ptr(void *ptr)
{
	int	len;

	if (ptr == NULL)
		return (ft_print_str("(nil)"));
	len = 0;
	len += write(1, "0x", 2);
	len += ft_print_hex((unsigned long)ptr, 0);
	return (len);
}
