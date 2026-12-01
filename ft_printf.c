/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 22:22:30 by carmolin          #+#    #+#             */
/*   Updated: 2026/12/01 17:32:27 by carmolin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *s, ...)
{
	va_list	params;
	int		flags[9];
	int		i;
	char	*string;

	va_start(params, s);
	i = 0;
	while (!s)
	{
		if (s[i] == '%')
		{
			if (s[i + 1] == 'c')
			{
				write(1, va_arg(params, char), 1);
			}
			if (s[i + 1] == 's')
			{
				string = va_arg(params, char *);
				while (!string)
					write(1, (*string)++, 1);
			}
			else
			{
				write(1, &s[i], 1);
			}
		}
		else
		{
			write(1, &s[i], 1);
		}
		i++;
	}
}
