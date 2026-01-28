/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sammourh <sammourh@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 17:09:10 by sammourh          #+#    #+#             */
/*   Updated: 2026/01/05 18:41:26 by sammourh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	int		is_trim[256];
	int		start;
	int		end;
	int		i;

	if (!s1 || !set)
		return (NULL);
	i = 0;
	while (i < 256)
		is_trim[i++] = 0;
	while (*set != '\0')
	{
		is_trim[(unsigned char)*set] = 1;
		set++;
	}
	start = 0;
	end = ft_strlen(s1) - 1;
	while (start <= end && is_trim[(unsigned char)s1[start]])
		start++;
	while (start <= end && is_trim[(unsigned char)s1[end]])
		end--;
	if (start <= end)
		return (ft_substr(s1, start, end - start + 1));
	return (ft_strdup(""));
}
