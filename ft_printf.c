/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgumberi <mgumberi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 15:08:40 by mgumberi          #+#    #+#             */
/*   Updated: 2026/01/18 15:18:31 by mgumberi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// cspdiuxX%
// | Specifier  | Type to use    |
// | ---------- | -------------- |
// | `%d`, `%i` | `int`          |
// | `%u`       | `unsigned int` |
// | `%x`, `%X` | `unsigned int` |
// | `%p`       | `uintptr_t`    |
// | `%c`       | `int`          |
// | `%s`       | `char *`       |

int	ft_formats(va_list *args, const char format)
{
	int	count;

	count = 0;
	if (format == 'c')
		count += ft_printchar(va_arg(*args, int));
	else if (format == 's')
		count += ft_printstr(va_arg(*args, char *));
	else if (format == '%')
		count += ft_printpercent();
	else if (format == 'd' || format == 'i')
		count += ft_printnbr(va_arg(*args, int));
	else if (format == 'u')
		count += ft_print_unsigned(va_arg(*args, unsigned int));
	else if (format == 'p')
		count += ft_print_ptr(va_arg(*args, uintptr_t));
	else if (format == 'x' || format == 'X')
		count += ft_print_hex(va_arg(*args, unsigned int), format);
	return (count);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	va_list	args;
	int		count;

	i = 0;
	count = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			count += ft_formats(&args, str[i + 1]);
			i++;
		}
		else
			count += ft_printchar(str[i]);
		i++;
	}
	va_end(args);
	return (count);
}
