/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelahm <abdelahm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 17:15:40 by abdelahm          #+#    #+#             */
/*   Updated: 2026/01/21 13:23:11 by abdelahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdio.h>
# include "Libft/libft.h"

int	ft_putchar(char c);
int	format(char spec, va_list args);
int	ft_printf(const char *str, ...);
int	ft_putnbr(int n);
int	ft_putstr(char *s);

#endif
