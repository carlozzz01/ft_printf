/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:20:09 by carmolin          #+#    #+#             */
/*   Updated: 2026/11/27 21:47:41 by carmolin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*str;
	size_t	len;

	str = (char *)s;
	len = ft_strlen(str) + 1;
	if (!ft_isascii((char)c))
		return (str);
	while (len--)
	{
		if (str[len] == (char)c)
			return (str + len);
	}
	return (NULL);
}
