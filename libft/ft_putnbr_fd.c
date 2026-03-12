/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:48:41 by lozaki            #+#    #+#             */
/*   Updated: 2025/11/06 19:55:23 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <limits.h>

static void	ft_putnbr_recursive(unsigned int un, int fd)
{
	char	c;

	if (un >= 10)
	{
		ft_putnbr_recursive(un / 10, fd);
	}
	c = (un % 10) + '0';
	ft_putchar_fd(c, fd);
}

void	ft_putnbr_fd(int n, int fd)
{
	unsigned int	un;

	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		if (n == INT_MIN)
			un = 2147483648;
		else
			un = -(unsigned int)n;
	}
	else
		un = (unsigned int)n;
	ft_putnbr_recursive(un, fd);
}
