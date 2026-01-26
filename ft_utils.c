/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelahm <abdelahm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 15:34:10 by abdelahm          #+#    #+#             */
/*   Updated: 2026/01/26 18:18:18 by abdelahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *s)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	if (!s)
		return (write(1, "(null)", 6));
	while (s[i])
		count += write(1, &s[i++], 1);
	return (count);
}

int	ft_putnbr(int n)
{
	int		count;
	long	nb;

	count = 0;
	nb = n;
	if (nb < 0)
	{
		count += write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
		count += ft_putnbr(nb / 10);
	count += write(1, &"0123456789"[nb % 10], 1);
	return (count);
}

int	ft_putunsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
		count += ft_putunsigned(n / 10);
	count += write(1, &"0123456789"[n % 10], 1);
	return (count);
}

int	ft_puthex(unsigned long n, char spec)
{
	int		count;
	char	*base;

	count = 0;
	if (spec == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (spec == 'p')
	{
		count += write(1, "0x", 2);
		spec = 'x';
	}
	if (n >= 16)
		count += ft_puthex(n / 16, spec);
	count += write(1, &base[n % 16], 1);
	return (count);
}

// int main(void)
// {
// 	ft_printf("%s\n", NULL);
// 	ft_printf("%p\n", NULL);
// 	ft_printf("%x %X\n";
// 	ft_printf("%%\n");
// 	ft_printf("%k\n");

// // 	// char str[] = "what is wrong here??";
// // 	//ft_printf("\n Pseudo  %d \n", ft_printf(str));
// // 	//printf("\n Real  %d \n", ft_printf(str));
// // 	ft_printf("\n %c\n", "Hello world");
// // 	printf("\n%s\n", "Hello World");
// // 	//printf("%s",str);
// 	return (0);
// }
