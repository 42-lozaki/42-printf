/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print5_u.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 17:05:52 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/13 16:07:05 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

ssize_t	print_u(va_list arg_count)
{
	int				result;
	unsigned int	n;

	n = va_arg(arg_count, unsigned int);
	result = put_unsigned_number(n);
	return (result);
}
