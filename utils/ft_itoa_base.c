/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 15:04:25 by lozaki            #+#    #+#             */
/*   Updated: 2025/12/15 13:51:12 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

#include "ft_printf.h"

static int	ft_count_digit(unsigned long long n, const char *base)
{
	int					count;
	unsigned long long	base_len;

	count = 0;
	base_len = ft_strlen(base);
	if (n == 0)
		return (1);
	while (n > 0)
	{
		n /= base_len;
		count++;
	}
	return (count);
}

static void	ft_convert(char *str, unsigned long long n,
	const char *base, int len)
{
	int					i;
	unsigned long long	base_len;

	base_len = ft_strlen(base);
	i = len - 1;
	if (n == 0)
	{
		str[0] = '0';
		return ;
	}
	while (n > 0)
	{
		str[i] = base[(n % base_len)];
		n /= base_len;
		i--;
	}
}

char	*itoa_base(unsigned long long n, const char *base)
{
	char	*str;
	int		len;

	len = ft_count_digit(n, base);
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	ft_convert(str, n, base, len);
	return (str);
}
