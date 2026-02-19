/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putadress_count.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 12:16:25 by yallouch          #+#    #+#             */
/*   Updated: 2025/11/20 12:21:36 by yallouch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putadress_count(void *ptr, int *count)
{
	unsigned long long	addr;

	addr = (unsigned long long) ptr;
	ft_puthex_ulong(addr, count);
}

void	ft_puthex_ulong(unsigned long long addr, int *count)
{
	char	*base;

	base = "0123456789abcdef";
	if (addr >= 16)
		ft_puthex_ulong(addr / 16, count);
	ft_putchar_count(base[addr % 16], count);
}
