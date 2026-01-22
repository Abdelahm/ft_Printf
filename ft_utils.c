/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelahm <abdelahm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 15:34:10 by abdelahm          #+#    #+#             */
/*   Updated: 2026/01/21 16:27:38 by abdelahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	int count;

	count = 0;
	count += write(1, &c, 1);
	return (count);
}
int	ft_putnbr(int n)
{
	char				c;
	static int	count;

	count = 0;
	if (n == -2147483648)
		write(1, "-2147483648", 11);
	else
	{
		if (n < 0)
		{
			write(1, "-", 1);
			n = -n;
		}
		if (n > 9)
			ft_putnbr(n / 10);
		c = n % 10 + '0';
		count += write(1, &c, 1);
	}
	return(count);
}

int	ft_putstr(char *s)
{
	int	i;
	int count;

	count = 0;
	i = 0;
	while (s[i] != '\0')
	{
		write(1, &s[i], 1);
		count += 1;
		i++;
	}
	return(count);
}
int	hexa_dec()
// int main(void)
// {
// 	char str[] = "Hello is how many";
// 	printf("\n %d", ft_putstr(str));
// 	return (0);
// }