/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelahm <abdelahm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 15:34:10 by abdelahm          #+#    #+#             */
/*   Updated: 2026/01/19 15:46:12 by abdelahm         ###   ########.fr       */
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

// int main(void)
// {
// 	char chr;
// 	chr = 'A';
// 	printf("%c", chr);
// 	printf("\n %d", ft_putchar(chr));
// 	return (0);
// }