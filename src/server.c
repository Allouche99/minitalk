/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 15:12:48 by yallouch          #+#    #+#             */
/*   Updated: 2026/02/14 18:26:45 by yallouch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minitalk.h"

static void	ft_reset_var(t_resev_var *var)
{
	var->c = 0;
	var->bit_count = 0;
	var->index = 0;
	var->len = 0;
	var->reading_len = 1;
	var->message = NULL;
}

static void	ft_read_char(int sig, t_resev_var *var, siginfo_t *info)
{
	if (sig == SIGUSR1)
		var->c |= (1 << (7 - var->bit_count));
	var->bit_count++;
	if (var->bit_count == 8)
	{
		var->message[var->index++] = var->c;
		var->c = 0;
		var->bit_count = 0;
		if (var->index == var->len)
		{
			var->message[var->index] = '\0';
			ft_printf("%s\n", var->message);
			free(var->message);
			ft_reset_var(var);
			if (kill(info->si_pid, SIGUSR2) == -1)
				ft_putstr_fd("Error: kill failed\n", 2);
		}
	}
}

static int	ft_get_len(int sig, t_resev_var *var)
{
	if (sig == SIGUSR1)
		var->len |= (1U << (31 - var->bit_count));
	var->bit_count++;
	if (var->bit_count == 32)
	{
		var->reading_len = 0;
		var->bit_count = 0;
		var->message = malloc(var->len + 1);
		if (!var->message)
		{
			ft_putstr_fd("malloc: allocation failed\n", 2);
			ft_reset_var(var);
			return (-1);
		}
	}
	return (0);
}

static void	ft_handle_usr(int sig, siginfo_t *info, void *context)
{
	static t_resev_var	var;

	(void)context;
	if (var.reading_len == 0 && var.message == NULL)
		ft_reset_var(&var);
	if (var.reading_len)
	{
		if (ft_get_len(sig, &var) == -1)
			return ;
	}
	else
		ft_read_char(sig, &var, info);
	if (info && info->si_pid)
	{
		if (kill(info->si_pid, SIGUSR1) == -1)
			ft_putstr_fd("Error: kill failed\n", 2);
	}
}

int	main(void)
{
	struct sigaction	sa;

	ft_memset(&sa, 0, sizeof(sa));
	sa.sa_sigaction = ft_handle_usr;
	sigemptyset(&sa.sa_mask);
	sa.sa_flags = SA_SIGINFO;
	if (sigaction(SIGUSR1, &sa, NULL) == -1
		|| sigaction(SIGUSR2, &sa, NULL) == -1)
	{
		ft_putstr_fd("Error: sigaction failed\n", 2);
		return (1);
	}
	ft_printf("The server PID is: %d\n\n", getpid());
	while (1)
		pause();
	return (0);
}
