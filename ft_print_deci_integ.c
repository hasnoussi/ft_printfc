/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_deci_integ.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 18:58:16 by hassnous          #+#    #+#             */
/*   Updated: 2026/02/03 16:19:41 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_deci_integ(int n)
{
	long	nb;
	int		count;
	int		tmp;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		if (write(1, "-", 1) == -1)
			return (-1);
		count++;
		nb = -nb;
	}
	if (nb > 9)
	{
		tmp = ft_print_deci_integ(nb / 10);
		if (tmp == -1)
			return (-1);
		count += tmp;
	}
	if (ft_print_char((nb % 10) + '0') == -1)
		return (-1);
	return (count + 1);
}
