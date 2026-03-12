/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 15:06:36 by lozaki            #+#    #+#             */
/*   Updated: 2025/11/18 15:30:16 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	ft_putchar(char character)
{
	return (write (1, &character, 1));
}

static int	put_number_recursive(unsigned int unsigned_number)
{
	char	character;
	int		len;

	len = 0;
	if (unsigned_number >= 10)
		len += put_number_recursive(unsigned_number / 10);
	character = (unsigned_number % 10) + '0';
	if (ft_putchar(character) == -1)
		return (-1);
	return (len + 1);
}

int	put_number(int number)
{
	unsigned int	unsigned_number;

	if (number < 0)
	{
		if (write(1, "-", 1) == -1)
			return (-1);
		if (number == INT_MIN)
			unsigned_number = 2147483648U;
		else
			unsigned_number = -(unsigned int)number;
		return (1 + put_number_recursive(unsigned_number));
	}
	else
		unsigned_number = (unsigned int)number;
	return (put_number_recursive(unsigned_number));
}

int	put_unsigned_number(unsigned int n)
{
	return (put_number_recursive(n));
}
