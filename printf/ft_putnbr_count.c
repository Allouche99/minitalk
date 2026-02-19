/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_count.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 18:02:33 by yallouch          #+#    #+#             */
/*   Updated: 2025/11/20 17:30:59 by yallouch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_count(int n, int *count)
{
	if (n == INT_MIN)
	{
		ft_putstr_count("-2147483648", count);
		return ;
	}
	if (n < 0)
	{
		ft_putchar_count('-', count);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_count(n / 10, count);
	ft_putchar_count(((n % 10) + '0'), count);
}

void	ft_putunbr_count(unsigned int n, int *count)
{
	if (n >= 10)
		ft_putunbr_count(n / 10, count);
	ft_putchar_count(((n % 10) + '0'), count);
}
