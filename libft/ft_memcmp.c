/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 20:39:18 by lozaki            #+#    #+#             */
/*   Updated: 2025/10/31 20:38:40 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*str = (unsigned char*)s1;
	const unsigned char	*dest = (unsigned char*)s2;

	i = 0;
	while (i < n)
	{
		if (str[i] != dest[i])
			return (str[i] - dest[i]);
		i++;
	}
	return (0);
}
