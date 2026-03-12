/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print4_d_and_i.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 17:05:32 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/13 16:07:01 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

ssize_t	print_d_or_i(va_list arg_count)
{
	int		result;
	int		number;

	number = va_arg(arg_count, int);
	result = put_number(number);
	return (result);
}
