/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagen <chagen@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 17:08:28 by chagen            #+#    #+#             */
/*   Updated: 2025/06/13 17:08:31 by chagen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

int	test_numbers(void)
{
	int	err;
	int	ft;
	int	org;

	err = 0;
	ft = ft_printf("Hello World! Digit %d\n", INT_MIN);
	org = printf("Hello World! Digit %d\n", INT_MIN);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("unsigend int %u\n", UINT_MAX);
	org = printf("unsigend int %u\n", UINT_MAX);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	printf(">> too big unsigned int:\n");
	ft = ft_printf("unsigend int %u\n", UINT_MAX + 2);
	org = printf("unsigend int %u\n", UINT_MAX + 2);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	printf("⏺	Numberstest completed with >> %d << Errors	⏺\n", err);
	return (err);
}

int	test_hex(void)
{
	int	ft;
	int	org;
	int	err;

	err = 0;
	ft = ft_printf("HEX %X\n", INT_MAX);
	org = printf("HEX %X\n", INT_MAX);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("HEX %X\n", INT_MIN);
	org = printf("HEX %X\n", INT_MIN);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("HEX %X\n", 0);
	org = printf("HEX %X\n", 0);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("hex %x\n", INT_MAX);
	org = printf("hex %x\n", INT_MAX);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("hex %x\n", INT_MIN);
	org = printf("hex %x\n", INT_MIN);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("hex %x\n", 0);
	org = printf("hex %x\n", 0);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	printf("⏺	Hextest completed with >> %d << Errors	⏺\n", err);
	return (err);
}

int	test_pointers(void)
{
	int		ft;
	int		org;
	int		err;
	char	*ptr;

	err = 0;
	ptr = "Hello World!";
	ft = ft_printf("NULL %p\n", NULL);
	org = printf("NULL %p\n", NULL);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("Char Pointer %p\n", &ptr);
	org = printf("Char Pointer %p\n", &ptr);
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf(0);
	org = printf(0);
	if (ft != org)
		err++;
	printf("(ft_)printf(0) gives: %d (%d)\n\n", ft, org);
	printf("⏺	Pointertest completed with >> %d << Errors	⏺\n", err);
	return (err);
}

int	test_chars(void)
{
	int	ft;
	int	org;
	int	err;

	err = 0;
	ft = ft_printf("Char %c\n", 'c');
	org = printf("Char %c\n", 'c');
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("String %s\n", "Hello World!");
	org = printf("String %s\n", "Hello World!");
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("Empty String %s\n", "");
	org = printf("Empty String %s\n", "");
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	ft = ft_printf("(char *)(NULL) %s\n", (char *)(NULL));
	org = printf("(char *)(NULL) %s\n", (char *)(NULL));
	if (ft != org)
		err++;
	printf("%d (%d)\n\n", ft, org);
	printf("⏺	Charactertest completed with >> %d << Errors	⏺\n", err);
	return (err);
}


int	main(void)
{
	int	err;

	err = 0;
	err += test_numbers();
	err += test_chars();
	err += test_pointers();
	err += test_hex();
	printf("⏺ ⏺	Ended P R I N T F   Test with %d Errors	⏺ ⏺\n", err);
	return (0);
}
