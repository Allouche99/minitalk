/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 15:59:47 by yallouch          #+#    #+#             */
/*   Updated: 2026/02/14 18:43:45 by yallouch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minitalk.h"

int	is_valid_args(int ac, pid_t *pid, char **av)
{
	if (ac != 3)
	{
		ft_printf("USE: ./client <PID> <message>");
		return (0);
	}
	*pid = ft_atoi_pid(av[1]);
	if (*pid == -1)
	{
		ft_putstr_fd("INVALID PID\n", 2);
		return (0);
	}
	return (1);
}

int	main(int ac, char **av)
{
	pid_t				server_pid;
	struct sigaction	sa;
	int					len;

	if (!is_valid_args(ac, &server_pid, av))
		return (1);
	sa.sa_handler = ft_ack_handle;
	sigemptyset(&sa.sa_mask);
	sa.sa_flags = 0;
	if (sigaction(SIGUSR1, &sa, NULL) == -1)
	{
		ft_putstr_fd("Erreur sigaction\n", 2);
		return (1);
	}
	else if (sigaction(SIGUSR2, &sa, NULL) == -1)
	{
		ft_putstr_fd("Erreur sigaction\n", 2);
		return (1);
	}
	len = ft_strlen(av[2]);
	ft_send_int(server_pid, len);
	ft_send_message(server_pid, av[2]);
	return (0);
}
