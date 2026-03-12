/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:40:59 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/18 15:22:19 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <limits.h>
# include "libft/libft.h"

int		ft_printf(const char *fmt, ...);
int		put_number(int number);
int		put_unsigned_number(unsigned int n);
char	*itoa_base(unsigned long long n, const char *base);

ssize_t	print_c(va_list arg_count);
ssize_t	print_s(va_list arg_count);
ssize_t	print_p(va_list arg_count);
ssize_t	print_d_or_i(va_list arg_count);
ssize_t	print_u(va_list arg_count);
ssize_t	print_x(va_list arg_count);
ssize_t	print_upper_x(va_list arg_count);
ssize_t	print_percent(va_list arg_count);

#endif