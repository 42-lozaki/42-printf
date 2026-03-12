/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 18:16:44 by lozaki            #+#    #+#             */
/*   Updated: 2025/11/09 16:50:25 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*new_str;
	size_t	i;

	len = (ft_strlen(s) + 1);
	new_str = malloc(len);
	if (new_str == (NULL))
		return (NULL);
	i = 0;
	while (i <= len - 1)
	{
		new_str[i] = s[i];
		i++;
	}
	return (new_str);
}
