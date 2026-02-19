/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 10:39:00 by yallouch          #+#    #+#             */
/*   Updated: 2026/02/11 15:17:14 by yallouch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_check_count(va_list args, char c, int *count, void *p)
{
	if (c == 'd' || c == 'i')
		ft_putnbr_count(va_arg(args, int), count);
	else if (c == 'c')
		ft_putchar_count(va_arg(args, int), count);
	else if (c == 's')
		ft_putstr_count(va_arg(args, char *), count);
	else if (c == 'x')
		ft_puthex_count(va_arg(args, unsigned int), count, c);
	else if (c == 'X')
		ft_puthex_count(va_arg(args, unsigned int), count, c);
	else if (c == 'p')
	{
		p = va_arg(args, void *);
		if (p == NULL)
		{
			ft_putstr_count("(nil)", count);
			return ;
		}
		ft_putstr_count("0x", count);
		ft_putadress_count(p, count);
	}
	else if (c == 'u')
		ft_putunbr_count(va_arg(args, unsigned int), count);
	else
		ft_putchar_count(c, count);
}

int	ft_printf(const char *s, ...)
{
	va_list		args;
	int			i;
	int			count;
	void		*p;

	if (!s)
		return (-1);
	p = NULL;
	count = 0;
	va_start (args, s);
	i = 0;
	while (s[i])
	{
		if (s[i] == '%')
		{
			if (s[i + 1])
				ft_check_count(args, s[i + 1], &count, p);
			i += 2;
		}
		else
			ft_putchar_count(s[i++], &count);
	}
	va_end(args);
	return (count);
}
