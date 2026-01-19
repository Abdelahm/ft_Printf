/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelahm <abdelahm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 15:53:49 by abdelahm          #+#    #+#             */
/*   Updated: 2026/01/19 15:58:25 by abdelahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	format(char spec, va_list args)
{
	int	count;

	count = 0;
	if ((spec) == 'c')
		count += ft_putchar(va_arg(args, int));
	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list	pr_arg;
	int			count;

	count = 0;
	va_start(pr_arg, str);
	while (*str != '\0')
	{
		if (*str == '%')
			count += format(*(++str), pr_arg);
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


int main()
{
	ft_printf("hello my name is Aboud and i'm 1000 years old\n");
	ft_printf("hello my name is %s and i'm %d years old\n", "Aboud", 1000);
}