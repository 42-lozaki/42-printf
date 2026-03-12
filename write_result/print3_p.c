/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print3_p.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 17:05:39 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/15 13:48:50 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static ssize_t	ft_print_p_addr(unsigned long long address)
{
	char			*str;
	int				len;
	ssize_t			write_len;
	const char		*base;

	base = "0123456789abcdef";
	str = itoa_base(address, base);
	if (!str)
		return (-1);
	write_len = 0;
	if (write(1, "0x", 2) == -1)
	{
		free(str);
		return (-1);
	}
	write_len += 2;
	len = ft_strlen(str);
	if (write(1, str, len) == -1)
	{
		free(str);
		return (-1);
	}
	write_len += len;
	free(str);
	return (write_len);
}

ssize_t	print_p(va_list arg_count)
{
	void	*ptr;

	ptr = va_arg(arg_count, void *);
	if (!ptr)
	{
		if (write(1, "(nil)", 5) == -1)
			return (-1);
		return (5);
	}
	return (ft_print_p_addr((unsigned long long)ptr));
}
