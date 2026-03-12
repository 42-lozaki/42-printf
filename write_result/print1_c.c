/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print1_c.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 17:05:26 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/13 16:06:48 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

ssize_t	print_c(va_list arg_count)
{
	int		result;
	char	character;

	result = 0;
	character = (char)va_arg(arg_count, int);
	result = write(1, &character, 1);
	return (result);
}
