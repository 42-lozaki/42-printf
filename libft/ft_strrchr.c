/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 20:14:08 by lozaki            #+#    #+#             */
/*   Updated: 2025/11/09 17:11:18 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	size_t	len;

	if ((char)c == '\0')
		return ((char *)(str + ft_strlen(str)));
	len = ft_strlen(str);
	while (len > 0)
	{
		len--;
		if (str[len] == (char)c)
			return ((char *)(str + len));
	}
	return (NULL);
}
