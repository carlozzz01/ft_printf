/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 22:22:30 by carmolin          #+#    #+#             */
/*   Updated: 2026/12/01 18:43:46 by carmolin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	write_string(char *s)
{
	int	i;

	i = 0;
	while (!s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
}

static void	handle_flags(const char *s, int i, va_list params)
{
	int	a;

	if (s[i + 1] == 'c')
	{
		a = va_arg(params, int);
		write(1, &a, 1);
	}
	else if (s[i + 1] == 's')
	{
		write_string(va_arg(params, char *));
	}
	else
	{
		write(1, &s[i], 1);
	}
}

int	ft_printf(const char *s, ...)
{
	va_list	params;
	int		i;

	va_start(params, s);
	i = 0;
	while (!s)
	{
		if (s[i] == '%')
		{
			handle_flags(s, i, params);
		}
		else
		{
			write(1, &s[i], 1);
		}
		i++;
	}
	va_end(params);

	return (ft_strlen(s));
}
