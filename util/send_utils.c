/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   send_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 16:39:28 by yallouch          #+#    #+#             */
/*   Updated: 2026/02/14 18:43:45 by yallouch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minitalk.h"

volatile sig_atomic_t	g_ack;

void	ft_ack_handle(int sig)
{
	(void)sig;
	g_ack = 1;
	if (sig == SIGUSR2)
		ft_printf("Message Received! ✅\n");
}

void	ft_send_bit(int server_pid, int sig)
{
	if (sig == 1)
		sig = SIGUSR1;
	else
		sig = SIGUSR2;
	if (kill(server_pid, sig) == -1)
	{
		ft_putstr_fd("Message fail 😭\n", 2);
		exit(1);
	}
	while (!g_ack)
		usleep(50);
}

void	ft_send_char(int server_pid, unsigned char c)
{
	int	i;

	i = 8;
	while (i--)
	{
		g_ack = 0;
		ft_send_bit(server_pid, (c >> i) & 1);
	}
}

void	ft_send_int(int server_pid, int n)
{
	int	i;

	i = 31;
	while (i >= 0)
	{
		g_ack = 0;
		ft_send_bit(server_pid, (n >> i) & 1);
		i--;
	}
}

void	ft_send_message(int server_pid, char *message)
{
	int	i;

	if (!message)
		return ;
	i = 0;
	while (message[i])
	{
		ft_send_char(server_pid, message[i]);
		i++;
	}
}
