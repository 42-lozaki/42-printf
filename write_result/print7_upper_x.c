/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print7_upper_x.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 17:05:56 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/17 15:36:08 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static ssize_t	ft_print_hex(unsigned int number, const char *base)
{
	char			*str;
	int				len;
	ssize_t			write_len;

	str = itoa_base((unsigned long long)number, base);
	if (!str)
		return (-1);
	len = ft_strlen(str);
	write_len = write(1, str, len);
	free(str);
	return (write_len);
}

ssize_t	print_upper_x(va_list arg_count)
{
	unsigned int	number;
	const char		*base = "0123456789ABCDEF";

	number = va_arg(arg_count, unsigned int);
	return (ft_print_hex(number, base));
}
