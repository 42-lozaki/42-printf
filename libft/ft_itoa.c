/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 22:52:24 by lozaki            #+#    #+#             */
/*   Updated: 2025/11/06 21:18:40 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_digit(int n)
{
	int				count;
	unsigned int	n2;

	count = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		count = 1;
		n2 = (unsigned int)-n;
	}
	else
		n2 = (unsigned int)n;
	while (n2 > 0)
	{
		n2 /= 10;
		count++;
	}
	return (count);
}

static void	ft_convert(char *str, unsigned int n, int is_negative, int len)
{
	int	i;

	i = len - 1;
	while (n > 0)
	{
		str[i] = (n % 10) + '0';
		n /= 10;
		i--;
	}
	if (is_negative)
		str[0] = '-';
}

char	*ft_itoa(int n)
{
	char			*str;
	int				len;
	unsigned int	un;
	int				is_negative;

	len = ft_count_digit(n);
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	if (n == 0)
	{
		str[0] = '0';
		str[1] = '\0';
		return (str);
	}
	is_negative = (n < 0);
	if (is_negative)
		un = (unsigned int)-n;
	else
		un = n;
	str[len] = '\0';
	ft_convert(str, un, is_negative, len);
	return (str);
}
