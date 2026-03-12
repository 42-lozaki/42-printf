/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print2_s.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 17:05:48 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/15 12:28:09 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

ssize_t	print_s(va_list arg_count)
{
	ssize_t	result;
	char	*string;
	int		len;

	string = va_arg(arg_count, char *);
	if (string == NULL)
	{
		result = write(1, "(null)", 6);
		return (result);
	}
	len = ft_strlen(string);
	result = write(1, string, len);
	return (result);
}
