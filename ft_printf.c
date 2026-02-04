/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 19:03:29 by hassnous          #+#    #+#             */
/*   Updated: 2026/02/04 19:50:10 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_c_def(char c)
{
	if (write(1, "%", 1) < 0)
		return (-1);
	if (write(1, &c, 1) < 0)
		return (-1);
	return (2);
}

static int	ft_check(va_list args, char c)
{
	if (c == 'c')
		return (ft_print_char(va_arg(args, int)));
	else if (c == 'd' || c == 'i')
		return (ft_print_deci_integ(va_arg(args, int)));
	else if (c == 's')
		return (ft_print_string(va_arg(args, char *)));
	else if (c == 'u')
		return (ft_print_unsigned(va_arg(args, unsigned int)));
	else if (c == 'x')
		return (ft_print_hexa((unsigned long long)
				va_arg(args, unsigned int)));
	else if (c == 'X')
		return (ft_print_hexa_upper((unsigned long long)
				va_arg(args, unsigned int)));
	else if (c == 'p')
		return (ft_print_pointeur(va_arg(args, void *)));
	else if (c == '%')
		return (ft_print_char('%'));
	return (ft_c_def(c));
}

static int	ft_boucl(va_list args, const char *format)
{
	int	r;
	int	count;

	count = 0;
	while (*format)
	{
		if (*format == '%')
		{
			if (!*(format + 1))
				return (-1);
			r = ft_check(args,*(format + 1));
			if (r < 0)
				return (-1);
			format += 2;
		}
		else
		{
			r = ft_print_char(*format++);
			if (r < 0)
				return (-1);
		}
		count += r;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	count += ft_boucl(args, format);
	va_end(args);
	return (count);
}
