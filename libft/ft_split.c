/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lozaki <lozaki@student.42.jp>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 21:01:04 by lozaki            #+#    #+#             */
/*   Updated: 2025/10/31 17:40:15 by lozaki           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i] != '\0')
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static char	**ft_free_array(char **arr, size_t i)
{
	size_t	j;

	j = 0;
	while (j < i)
	{
		free(arr[j]);
		j++;
	}
	free(arr);
	return (NULL);
}

static size_t	ft_judge_len(size_t j, char const *s, char c)
{
	size_t	word_len;

	word_len = 0;
	while (s[j + word_len] && s[j + word_len] != c)
		word_len++;
	return (word_len);
}

static char	*input_arg(char const *s, size_t *j, char c)
{
	char	*ret;
	size_t	len;

	len = ft_judge_len(*j, s, c);
	ret = ft_substr(s, *j, len);
	*j += len;
	return (ret);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	size_t	i;
	size_t	j;

	if (s == NULL)
		return (NULL);
	arr = (char **) malloc(sizeof(char *) * (ft_count_words(s, c) + 1));
	if (!arr)
		return (NULL);
	i = 0;
	j = 0;
	while (s[j] != '\0')
	{
		while (s[j] == c)
			j++;
		if (s[j] == '\0')
			break ;
		arr[i] = input_arg(s, &j, c);
		if (!arr[i])
			return (ft_free_array(arr, i));
		i++;
	}
	arr[i] = NULL;
	return (arr);
}
