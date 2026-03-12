/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 18:45:18 by lozaki            #+#    #+#             */
/*   Updated: 2025/10/24 19:59:39 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	s_len;
	size_t	actual_len;
	char	*new_str;

	s_len = ft_strlen (s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > (s_len - start))
		actual_len = (s_len - start);
	else
		actual_len = len;
	new_str = (char *)malloc(actual_len + 1);
	if (!new_str)
		return (NULL);
	ft_memcpy(new_str, s + start, actual_len);
	new_str[actual_len] = '\0';
	return (new_str);
}
