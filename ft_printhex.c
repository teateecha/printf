/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagen <chagen@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 17:41:04 by chagen            #+#    #+#             */
/*   Updated: 2025/06/12 17:41:06 by chagen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_hexbase(uintptr_t n, const char *base)
{
	char	c;
	int		check;
	int		count;

	count = 0;
	if (n < 0)
	{
		n = -n;
		check = write(1, "-", sizeof(char));
		if (check < 0)
			return (check);
		else
			count += check;
	}
	if (n > 15)
		count += ft_hexbase(n / 16, base);
	c = base[(n % 16)];
	check = write(1, &c, sizeof(char));
	if (check < 0)
		return (check);
	count += check;
	return (count);
}

int	ft_printhexnumber(unsigned int nbr, char w)
{
	uintptr_t	n;

	n = (uintptr_t)nbr;
	if (!nbr)
		return (write(1, "0", sizeof(char)));
	if (w == 'x')
		return (ft_hexbase(nbr, "0123456789abcdef"));
	else
		return (ft_hexbase(nbr, "0123456789ABCDEF"));
}

int	ft_printpointer(void *ptr)
{
	int			check;
	uintptr_t	adress;
	int			count;

	count = 0;
	if (ptr)
	{
		check = write(1, "0x", 2);
		if (check < 0)
			return (check);
		count += check;
	}
	else
		return (write(1, "(nil)", 5 * sizeof(char)));
	adress = (uintptr_t)ptr;
	check = ft_hexbase(adress, "0123456789abcdef");
	if (check < 0)
		return (check);
	count += check;
	return (count);
}
