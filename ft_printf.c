/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelahm <abdelahm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 15:53:49 by abdelahm          #+#    #+#             */
/*   Updated: 2026/01/21 16:21:14 by abdelahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	format(char spec, va_list arg)
{
	int	count;

	count = 0;
	if ((spec) == 'c')
		count += ft_putchar(va_arg(arg, int));
	if ((spec) == 'd' || (spec) == 'i')
		count += ft_putnbr(va_arg(arg, int));
	if ((spec) == 'u')
		count += ft_putnbr(va_arg(arg, unsigned int));
	if ((spec) == 's')
		count += ft_putstr(va_arg(arg, char*));
	if ((spec) == 'X' || (spec) == 'x')
	{
		if (spec == 'X')
		{
			
		}

	}

	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list	arg;
	int			count;

	count = 0;
	va_start(arg, str);
	while (*str != '\0')
	{
		if (*str == '%')
			count += format(*(++str), arg);
		else
			count += write(1, str, 1);
		*str++;
	}
	return(count);
}
// int	ft_printf(const char *strt, ...)
// {
// 	va_list			args;
// 	int				count;

// 	count = 0;
// 	va_start(args, strt);

// 	while (*strt != '\0')
// 	{
// 		if (*strt == '%')
// 			count += print_format(*(++strt), args);
// 		else
// 			count +=write(1, strt, 1);
// 		++strt;
// 	}
// 	va_end(args);
// 	return(count);
// }


int main(void)
{
	// ft_printf("hello my name is Aboud and i'm 1000 years old\n");
	ft_printf(" My name is %s ,the first letter of my name is %c and i'm %d years old\n", "Aboud",'A', 1000);

}
