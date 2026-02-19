/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 15:19:40 by yallouch          #+#    #+#             */
/*   Updated: 2026/02/14 18:43:45 by yallouch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_H
# define MINITALK_H

# include <signal.h>
# include <string.h>
# include <sys/wait.h>
# include <stdlib.h>
# include "./printf/ft_printf.h"

# define MAX_PID_LINUX 4194303

typedef struct s_resev_var
{
	int				len;
	int				bit_count;
	unsigned char	c;
	int				reading_len;
	char			*message;
	int				index;
}	t_resev_var;

//util
int		ft_atoi_pid(const char *nptr);
void	*ft_memset(void *s, int value, size_t num);
void	ft_putstr_fd(char *s, int fd);
size_t	ft_strlen(const char *s);
void	ft_send_message(int server_pid, char *str);
void	ft_send_int(int server_pid, int n);
void	ft_ack_handle(int sig);
void	ft_send_bit(int server_pid, int sig);

#endif
