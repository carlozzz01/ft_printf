/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 22:58:53 by carmolin          #+#    #+#             */
/*   Updated: 2026/11/27 21:47:18 by carmolin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*_src;
	unsigned char	*_dest;
	int				i;

	if (!dest && !src)
		return (NULL);
	_src = (unsigned char *)src;
	_dest = (unsigned char *)dest;
	i = 0;
	if (_src > _dest)
	{
		while (n--)
		{
			*_dest++ = *_src++;
		}
	}
	else
	{
		while (n--)
		{
			_dest[n] = _src[n];
		}
	}
	return (dest);
}
