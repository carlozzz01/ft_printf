/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:01:43 by carmolin          #+#    #+#             */
/*   Updated: 2026/11/27 21:47:05 by carmolin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	count_digits(int n)
{
	long int	nbr;
	size_t		digits;

	nbr = n;
	digits = 0;
	if (nbr <= 0)
		digits++;
	while (nbr != 0)
	{
		nbr /= 10;
		digits++;
	}
	return (digits);
}

char	*ft_itoa(int n)
{
	long int	nbr;
	char		*string;
	size_t		digits;

	nbr = n;
	digits = count_digits(nbr);
	string = malloc(sizeof(char) * (digits + 1));
	if (!string)
		return (NULL);
	string[digits] = '\0';
	if (nbr == 0)
		string[0] = '0';
	else if (nbr < 0)
	{
		string[0] = '-';
		nbr = -nbr;
	}
	while (digits > 0 && nbr > 0)
	{
		digits--;
		string[digits] = (nbr % 10) + 48;
		nbr /= 10;
	}
	return (string);
}
