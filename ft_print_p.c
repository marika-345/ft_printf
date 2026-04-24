/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_p.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgumberi <mgumberi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 15:01:49 by mgumberi          #+#    #+#             */
/*   Updated: 2026/01/18 16:13:36 by mgumberi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// %p.   prints the address of a pointer. Pointers are printed in hexadecimal,
// starts always with 0x, i.e. 0x10273bf78
// %p = "0x" + hex(pointer)
// Hex printing = recursion (/16, %16)
// Length is counted separately
// uintptr_t guarantees(!!!!!) pointer fits in integer safely
//
// uintptr_t is an unsigned integer type capable of
// holding a pointer without loss of information.
// On 64-bit systems → usually unsigned long
// On 32-bit systems → usually unsigned int

int	ft_ptr_len(uintptr_t num)
{
	int	len;

	len = 0;
	while (num != 0)
	{
		len++;
		num = num / 16;
	}
	return (len);
}

void	ft_put_ptr(uintptr_t num)
{
	if (num >= 16)
	{
		ft_put_ptr(num / 16);
		ft_put_ptr(num % 16);
	}
	else
	{
		if (num <= 9)
			ft_putchar_fd((num + '0'), 1);
		else
			ft_putchar_fd((num - 10 + 'a'), 1);
	}
}

int	ft_print_ptr(uintptr_t ptr)
{
	int	print_length;

	print_length = 0;
	if (ptr == 0)
		return (write(1, "(nil)", 5));
	print_length += write(1, "0x", 2);
	ft_put_ptr(ptr);
	print_length += ft_ptr_len(ptr);
	return (print_length);
}
