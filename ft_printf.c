/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 22:22:30 by carmolin          #+#    #+#             */
/*   Updated: 2026/12/04 16:42:41 by carmolin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(uintmax_t nbr, char *base);
int	ft_putnbr(intmax_t nb);

static int	is_flag(char c)
{
	if (c == 'c' || c == 's' || c == 'p' || c == 'd')
		return (1);
	if (c == 'i' || c == 'u' || c == 'x' || c == 'X')
		return (1);
	if (c == '%')
		return (1);
	return (0);
}

int	write_pointer(va_list p)
{
	void	*ptr;

	ptr = va_arg(p, void *);
	if (ptr)
	{
		write(1, "0x", 2);
		return (ft_putnbr_base((uintmax_t)ptr, "0123456789abcdef") + 2);
	}
	else
	{
		return (write(1, "(nil)", 5));
	}
}

static int	write_string(char *s)
{
	int	i;

	i = 0;
	if (s)
	{
		while (s[i])
		{
			write(1, &s[i], 1);
			i++;
		}
	}
	else
	{
		write(1, "(null)", 6);
		i += 6;
	}
	return (i);
}

static int	handle_format(const char c, va_list p)
{
	if (c == 'c')
		return (write(1, &(char){va_arg(p, int)}, 1));
	else if (c == 's')
		return (write_string(va_arg(p, char *)));
	else if (c == 'p')
		return (write_pointer(p));
	else if (c == 'd')
		return (ft_putnbr(va_arg(p, int)));
	else if (c == 'i')
		return (ft_putnbr(va_arg(p, int)));
	else if (c == 'u')
		return (ft_putnbr_base(va_arg(p, unsigned int), "0123456789"));
	else if (c == 'x')
		return (ft_putnbr_base(va_arg(p, unsigned int), "0123456789abcdef"));
	else if (c == 'X')
		return (ft_putnbr_base(va_arg(p, unsigned int), "0123456789ABCDEF"));
	else if (c == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *s, ...)
{
	va_list	params;
	int		i;
	int		len;

	va_start(params, s);
	i = 0;
	len = 0;
	while (s[i])
	{
		if (s[i] == '%' && is_flag(s[i + 1]))
		{
			len += handle_format(s[i + 1], params);
			i += 2;
		}
		else
		{
			len += write(1, &s[i], 1);
			i++;
		}
	}
	va_end(params);
	return (len);
}
