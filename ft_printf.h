/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kexu <kexu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:44:23 by kexu              #+#    #+#             */
/*   Updated: 2025/11/29 23:28:02 by kexu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

/* ft_print_x functions */
int	ft_print_char(int c);
int	ft_print_str(char *str);
int	ft_print_nbr(int nbr);
int	ft_print_unbr(unsigned int nbr);
int	ft_print_hex(unsigned long hex, int upcase);
int	ft_print_ptr(void *ptr);

/* ft_printf */
int	ft_printf(const char *format, ...);

#endif
