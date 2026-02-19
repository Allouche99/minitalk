/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 15:08:51 by yallouch          #+#    #+#             */
/*   Updated: 2026/02/12 13:19:24 by yallouch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minitalk.h"

void	*ft_memset(void *s, int value, size_t num)
{
	unsigned char	*ptr;
	unsigned int	i;
	unsigned char	val;

	val = (unsigned char) value;
	i = 0;
	ptr = (unsigned char *) s;
	while (i < num)
	{
		ptr[i] = val;
		i++;
	}
	return (ptr);
}
