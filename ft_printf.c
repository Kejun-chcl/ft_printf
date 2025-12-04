/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kexu <kexu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:00:47 by kexu              #+#    #+#             */
/*   Updated: 2025/12/04 13:30:15 by kexu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_matchformat(char c, va_list ap)
{
	if (c == 'c')
		return (ft_print_char(va_arg(ap, int)));
	if (c == 's')
		return (ft_print_str(va_arg(ap, char *)));
	if (c == 'd' || c == 'i')
		return (ft_print_nbr(va_arg(ap, int)));
	if (c == 'u')
		return (ft_print_unbr(va_arg(ap, unsigned int)));
	if (c == 'x')
		return (ft_print_hex(va_arg(ap, unsigned int), 0));
	if (c == 'X')
		return (ft_print_hex(va_arg(ap, unsigned int), 1));
	if (c == 'p')
		return (ft_print_ptr(va_arg(ap, void *)));
	if (c == '%')
		return (ft_print_char('%'));
	return (ft_print_char(c));
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		len;

	va_start(ap, format);
	len = 0;
	if (format == NULL)
		return (-1);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			if (*format)
				len += ft_matchformat(*format, ap);
		}
		else
			len += ft_print_char(*format);
		format++;
	}
	va_end(ap);
	return (len);
}


#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>

int	main(void)
{
	int		a;
	char	*null_str;
	void	*null_ptr;

	int res1, res2;
	a = 42;
	null_str = NULL;
	null_ptr = NULL;
	
	printf("=== test %%c === \n");
	res1 = ft_printf("ft: %c | %c | %c \n", 'A', 0, 'z');
	res2 = printf("st: %c | %c | %c \n", 'A', 0, 'z');
	printf("return (ft: %d | original: %d\n", res1, res2);
	
	printf("=== test %%s === \n");
	res1 = ft_printf("ft: %s | %s | %s \n", "", "Hello, 42", null_str);
	res2 = printf("st: %s | %s | %s \n", "", "Hello, 42", null_str);
	printf("return (ft: %d | original: %d\n", res1, res2);
	
	printf("=== test %%p === \n");
	res1 = ft_printf("ft: %p | %p | %p\n", &a, (void*)ULONG_MAX, null_ptr);
	res2 = printf("st: %p | %p | %p\n", &a, (void*)ULONG_MAX, null_ptr);
	printf("return (ft: %d | original: %d\n", res1, res2);
	
	printf("=== test %%d %%i === \n");
	res1 = ft_printf("ft: %d | %d | %i | %i\n", 0, a, INT_MAX, INT_MIN);
	res2 = printf("st: %d | %d | %i | %i\n", 0, a, INT_MAX, INT_MIN);
	printf("return (ft: %d | original: %d\n", res1, res2);
	
	printf("=== test %%u === \n");
	res1 = ft_printf("ft: %u | %u | %u\n", 0, UINT_MAX, a);
	res2 = printf("st: %u | %u | %u\n", 0, UINT_MAX, a);
	printf("return (ft: %d | original: %d\n", res1, res2);
	
	printf("=== test %%x %%X === \n");
	res1 = ft_printf("ft: %x | %x | %X | %X\n", 0, 255, UINT_MAX, a);
	res2 = printf("st: %x | %x | %X | %X\n", 0, 255, UINT_MAX, a);
	printf("return (ft: %d | original: %d\n", res1, res2);
	
	printf("=== test %% === \n");
	res1 = ft_printf("ft: %%\n");
	res2 = printf("st: %%\n");
	printf("return (ft: %d | original: %d\n", res1, res2);
	
	printf("=== test NULL === \n");
	res1 = ft_printf(NULL);
	res2 = printf(NULL);
	printf("return (ft: %d | original: %d\n", res1, res2);

	return (0);
}
