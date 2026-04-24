/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_csdi_percent.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgumberi <mgumberi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 15:08:33 by mgumberi          #+#    #+#             */
/*   Updated: 2026/01/18 15:08:35 by mgumberi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

//%s also prints (null) while putstr will do nothing
int	ft_printstr(char *str)
{
	int	i;

	i = 0;
	if (str == NULL)
	{
		ft_putstr_fd("(null)", 1);
		return (6);
	}
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);
}

// %d and %i - result is the same
int	ft_printnbr(int n)
{
	int		len;
	char	*num;

	len = 0;
	num = ft_itoa(n);
	len = ft_printstr(num);
	free(num);
	return (len);
}

// %%
int	ft_printpercent(void)
{
	write(1, "%", 1);
	return (1);
}

// %c
int	ft_printchar(int c)
{
	write(1, &c, 1);
	return (1);
}

// int	ft_formats(va_list *args, const char format)
// {
// 	int	print_length;

// 	print_length = 0;
// 	if (format == 'c')
// 		print_length += ft_printchar(va_arg(*args, int));
// 	else if (format == 's')
// 		print_length += ft_printstr(va_arg(*args, char *));
// 	else if (format == '%')
// 		print_length += ft_printpercent();
// 	else if (format == 'd' || format == 'i')
// 		print_length += ft_printnbr(va_arg(*args, int));
// 	else if (format == 'u')
// 		print_length += ft_print_unsigned(va_arg(*args, unsigned int));
// 	else if (format == 'p')
// 		print_length += ft_print_ptr(va_arg(*args, uintptr_t));
// 	else if (format == 'x' || format == 'X')
// 		print_length += ft_print_hex(va_arg(*args, unsigned int), format);
// 	return (print_length);
// }
