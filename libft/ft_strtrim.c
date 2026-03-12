/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 20:33:40 by lozaki            #+#    #+#             */
/*   Updated: 2025/10/24 20:59:42 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	s_len;
	size_t	start;
	size_t	end;
	size_t	new_len;
	char	*new_str;

	start = 0;
	s_len = ft_strlen(s1);
	end = s_len - 1;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	while (end > start && ft_strchr(set, s1[end]))
		end--;
	if (start > end || start == s_len)
		return (ft_strdup(""));
	new_len = end - start + 1;
	new_str = malloc(new_len + 1);
	if (!new_str)
		return (NULL);
	ft_memcpy(new_str, &s1[start], new_len);
	new_str[new_len] = '\0';
	return (new_str);
}
