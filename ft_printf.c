/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelahm <abdelahm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 15:53:49 by abdelahm          #+#    #+#             */
/*   Updated: 2026/01/26 17:58:33 by abdelahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_pointer(va_list *arg)
{
	void	*p;

	p = va_arg(*arg, void *);
	if (!p)
		return (ft_putstr("(nil)"));
	return (ft_puthex((unsigned long)p, 'p'));
}

int	format(char spec, va_list *arg)
{
	if (spec == 'c')
		return (ft_putchar(va_arg(*arg, int)));
	if (spec == 'd' || spec == 'i')
		return (ft_putnbr(va_arg(*arg, int)));
	if (spec == 'u')
		return (ft_putunsigned(va_arg(*arg, unsigned int)));
	if (spec == 's')
		return (ft_putstr(va_arg(*arg, char *)));
	if (spec == 'p')
		return (print_pointer(arg));
	if (spec == 'x' || spec == 'X')
		return (ft_puthex(va_arg(*arg, unsigned int), spec));
	if (spec == '%')
		return (ft_putchar('%'));
	return (ft_putchar('%') + ft_putchar(spec));
}

int	ft_printf(const char *str, ...)
{
	va_list	arg;
	int		count;

	count = 0;
	va_start(arg, str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			if (*str)
				count += format(*str, &arg);
		}
		else
			count += write(1, str, 1);
		str++;
	}
	va_end(arg);
	return (count);
}
