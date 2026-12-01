/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 21:03:59 by carmolin          #+#    #+#             */
/*   Updated: 2026/11/27 21:47:34 by carmolin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	i;

	dst_len = 0;
	while (dst[dst_len] != '\0' && dst_len < size)
		dst_len++;
	i = dst_len;
	while (src[dst_len - i] && dst_len + 1 < size)
	{
		dst[dst_len] = src[dst_len - i];
		dst_len++;
	}
	if (i < size)
		dst[dst_len] = '\0';
	return (ft_strlen(src) + i);
}
