/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfunctions.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagen <chagen@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 17:20:19 by chagen            #+#    #+#             */
/*   Updated: 2025/06/11 17:20:22 by chagen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <limits.h>

int	ft_printchar(char c)
{
	return (write(1, &c, sizeof(char)));
}

int	ft_printstring(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	if (!str)
		return (write(1, "(null)", 6 * sizeof(char)));
	while (str[i])
	{
		count = write(1, &str[i], sizeof(char));
		if (count < 0)
			return (count);
		i += count;
	}
	return (i);
}

int	ft_printnumber(int nbr)
{
	unsigned int	n;

	if (nbr >= INT_MIN && nbr < 0)
	{
		n = INT_MAX - (unsigned int)nbr + 1;
	}
	else if (nbr < INT_MIN)
		n = nbr;
	else if (nbr > INT_MAX)
		n = nbr * -1;
	else
		n = nbr;
	return (ft_printunsigned(n));
}

int	ft_printunsigned(unsigned int nbr)
{
	char	c;
	long	n;
	int		check;
	int		count;

	count = 0;
	n = (long)nbr;
	if (n > 9)
	{
		count += ft_printunsigned(n / 10);
	}
	c = (n % 10) + '0';
	check = write(1, &c, sizeof(char));
	if (check < 0)
		return (check);
	else
		count += check;
	return (count);
}
/*
//*/
/*TESts
#include <limits.h>
#include <stdio.h>

int	fake_write(int i, char c, int j)
{
	return (-1);
}
int	main(void)
{
	
}//*/