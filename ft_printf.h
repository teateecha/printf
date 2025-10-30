/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagen <chagen@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 11:12:47 by chagen            #+#    #+#             */
/*   Updated: 2025/06/15 11:12:51 by chagen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>//for write witch is used in every file
# include <stdarg.h>//for va_list
# include <stdint.h>//for uintptr_t

int		ft_printf(const char *format, ...);
int		ft_check(char tpe, va_list var);
int		ft_printchar(char c);
int		ft_printstring(char *str);
int		ft_printnumber(int nbr);
int		ft_printunsigned(unsigned int nbr);
int		ft_printhexnumber(unsigned int nbr, char c);
int		ft_printpointer(void *ptr);
int		ft_hexbase(uintptr_t n, const char *base);
#endif// LFT_PRINTF_H
