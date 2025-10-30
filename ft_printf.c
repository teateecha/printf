/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagen <chagen@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 15:25:05 by chagen            #+#    #+#             */
/*   Updated: 2025/06/11 15:25:11 by chagen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_check(char tpe, va_list var)
{
	if (tpe == 'c')
		return (ft_printchar(va_arg(var, int)));
	else if (tpe == 's')
		return (ft_printstring(va_arg(var, char *)));
	else if (tpe == 'p')
		return (ft_printpointer(va_arg(var, void *)));
	else if (tpe == 'd' || tpe == 'i')
		return (ft_printnumber(va_arg(var, int)));
	else if (tpe == 'u')
		return (ft_printunsigned(va_arg(var, unsigned int)));
	else if (tpe == 'x' || tpe == 'X')
		return (ft_printhexnumber(va_arg(var, unsigned int), tpe));
	else if (tpe == '%')
		return (write (1, "%", sizeof(char)));
	else
		return (write(1, &tpe, sizeof(char)));
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	int		check;
	va_list	var;

	if (!format)
		return (-1);
	i = 0;
	count = 0;
	va_start(var, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			check = ft_check(format[i], var);
		}
		else
			check = write(1, &format[i], sizeof(char));
		if (check < 0)
			return (check);
		count += check;
		i++;
	}
	return (va_end(var), count);
}
