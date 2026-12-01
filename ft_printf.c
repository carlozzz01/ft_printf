/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 22:22:30 by carmolin          #+#    #+#             */
/*   Updated: 2026/12/01 22:15:27 by carmolin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	is_flag(char c)
{
	if (c == 'c')
		return (1);
	if (c == 's')
		return (1);
	if (c == 'p')
		return (1);
	return (0);
}

static void	write_string(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
}

static int	handle_flags(const char *s, int i, va_list params)
{
	if (!is_flag(s[i + 1]))
		write(1, &s[i], 1);
	while (s[i + 1] && is_flag(s[i + 1]))
	{
		if (s[i + 1] == 'c')
			write(1, &(char){va_arg(params, int)}, 1);
		else if (s[i + 1] == 's')
			write_string(va_arg(params, char *));
		else if (s[i + 1] == 'p')
			write_string(va_arg(params, char *));
		i++;
	}

	return (i);
}

int	ft_printf(const char *s, ...)
{
	va_list	params;
	int		i;

	va_start(params, s);
	i = 0;
	while (s[i])
	{
		if (s[i] == '%')
		{
			i = handle_flags(s, i, params);
		}
		else
		{
			write(1, &s[i], 1);
		}
		i++;
	}
	va_end(params);
	return (5);
}

int	main(void)
{
	ft_printf("\nhola %c%c%c%c jeje", 'a', 'd', 'r', 'i');
	ft_printf("\nhola %s tengo un 1% xd", "adri");
	ft_printf("\nhola %cs soy carlos", 'a', "dri como estas");
}
