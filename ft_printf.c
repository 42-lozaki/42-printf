/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:40:07 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/17 15:41:30 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_check_format(char format, va_list arg_count)
{
	if (format == 'c')
		return (print_c(arg_count));
	else if (format == 's')
		return (print_s(arg_count));
	else if (format == 'p')
		return (print_p(arg_count));
	else if (format == 'd' || format == 'i')
		return (print_d_or_i(arg_count));
	else if (format == 'u')
		return (print_u(arg_count));
	else if (format == 'x')
		return (print_x(arg_count));
	else if (format == 'X')
		return (print_upper_x(arg_count));
	else if (format == '%')
		return (print_percent(arg_count));
	else
		return (-1);
}

int	ft_printf(const char *fmt, ...)
{
	va_list	arg_count;
	int		printed_len;

	printed_len = 0;
	va_start (arg_count, fmt);
	while (*fmt)
	{
		if (*fmt != '%')
			printed_len += write(1, fmt, 1);
		else
		{
			fmt++;
			printed_len += ft_check_format(*fmt, arg_count);
		}
		fmt++;
	}
	va_end (arg_count);
	return (printed_len);
}

// int	main(void)
// {
// 	ft_printf("%c", "a");
// }
