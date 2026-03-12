/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 21:51:47 by lozaki            #+#    #+#             */
/*   Updated: 2025/11/11 13:54:07 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	size_t			total_size;
	unsigned char	*temp;
	void			*ptr;
	size_t			i;

	total_size = count * size;
	if (count && total_size / count != size)
		return (NULL);
	else if (total_size == 0)
		return (malloc(total_size));
	else
	{
		ptr = malloc(total_size);
		if (ptr == NULL)
			return (NULL);
		temp = ptr;
		i = 0;
		while (i < total_size)
		{
			temp[i] = 0;
			i++;
		}
		return (ptr);
	}
}
