/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hexa_upper.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 19:00:05 by hassnous          #+#    #+#             */
/*   Updated: 2026/01/24 19:00:36 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hexa_upper(unsigned long long n)
{
	const char	*base;
	char		buf[17];
	int			i;
	int			count;

	base = "0123456789ABCDEF";
	i = 0;
	count = 0;
	if (n == 0)
		return (write(1, "0", 1));
	while (n > 0)
	{
		buf[i] = base[n % 16];
		n /= 16;
		i++;
	}
	i -= 1;
	while (i >= 0)
	{
		count += write(1, &buf[i], 1);
		i--;
	}
	return (count);
}
