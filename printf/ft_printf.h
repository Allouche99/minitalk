/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 12:28:57 by yallouch          #+#    #+#             */
/*   Updated: 2026/02/12 15:28:45 by yallouch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <limits.h>
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>

int		ft_printf(const char *s, ...) __attribute__((format(printf, 1, 2)));
void	ft_putchar_count(char c, int *count);
void	ft_putstr_count(char *s, int *count);
void	ft_putnbr_count(int n, int *count);
void	ft_putunbr_count(unsigned int n, int *count);
void	ft_puthex_count(unsigned int n, int *count, char format);
void	ft_putadress_count(void *ptr, int *count);
void	ft_puthex_ulong(unsigned long long addr, int *count);

#endif
