/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print8_percent.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 17:05:44 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/15 13:49:05 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

ssize_t	print_percent(va_list arg_count)
{
	ssize_t	result;

	(void)arg_count;
	result = write(1, "%", 1);
	return (result);
}
