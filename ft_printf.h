/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 19:46:38 by hassnous          #+#    #+#             */
/*   Updated: 2026/01/24 20:09:06 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stddef.h>

int	ft_printf(const char *format, ...);
int	ft_print_char(char c);
int	ft_print_string(char *s);
int	ft_print_deci_integ(int n);
int	ft_print_unsigned(unsigned int n);
int	ft_print_hexa(unsigned long long n);
int	ft_print_hexa_upper(unsigned long long n);
int	ft_print_pointeur(const void *ptr);

#endif
