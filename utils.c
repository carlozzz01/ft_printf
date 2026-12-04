/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 23:24:33 by carmolin          #+#    #+#             */
/*   Updated: 2026/12/04 00:52:43 by carmolin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned char	*_s1;
	unsigned char	*_s2;
	size_t			i;

	_s1 = (unsigned char *)s1;
	_s2 = (unsigned char *)s2;
	i = 0;
	while ((_s1[i] || _s2[i]) && i < n)
	{
		if (_s1[i] != _s2[i])
			return (_s1[i] - _s2[i]);
		i++;
	}
	return (0);
}

static int	ft_check_dup_char(char *base)
{
	int		i;
	int		j;

	i = 0;
	while (base[i])
	{
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

static int	ft_validate_base(char *base)
{
	int	i;

	i = 0;
	if (!base || !*base)
		return (0);
	while (base[i] != '\0')
	{
		if (base[i] == '-' || base[i] == '+')
			return (0);
		i++;
	}
	if (i <= 1)
		return (0);
	if (ft_check_dup_char(base) == 1)
		return (i);
	return (0);
}

int	ft_putnbr_b(uintmax_t nbr, char *base)
{
	int			len;
	uintmax_t	nbr_l;
	uintmax_t	blen;
	char		c;

	if (!ft_strncmp(base, "hex", 3))
		base = "0123456789abcdef";
	else if (!ft_strncmp(base, "heX", 3))
		base = "0123456789ABCDEF";
	blen = ft_validate_base(base);
	if (blen <= 0)
		return (0);
	nbr_l = nbr;
	len = 0;
	if (nbr_l >= blen)
	{
		len += ft_putnbr_b(nbr_l / blen, base);
	}
	c = base[nbr_l % blen];
	write(1, &c, 1);
	return (len + 1);
}

int	ft_putnbr(long long nb)
{
	int			len;
	long long	tmp;
	char		c;

	tmp = nb;
	len = 0;
	if (tmp < 0)
	{
		tmp = -tmp;
		write(1, "-", 1);
		len++;
	}
	if (tmp >= 10)
	{
		len += ft_putnbr(tmp / 10);
	}
	c = (tmp % 10) + '0';
	write(1, &c, 1);
	return (len + 1);
}
