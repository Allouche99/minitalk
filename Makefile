# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yallouch <yallouch@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/11 16:39:34 by yallouch          #+#    #+#              #
#    Updated: 2026/02/14 13:21:10 by yallouch         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME_SERVER = server
NAME_CLIENT = client

CC = cc
CFLAGS = -g3 -Wall -Wextra -Werror

SRC_DIR = src/
PRINTF_DIR = printf/
UTIL_DIR = util/

SERVER_SRC = $(SRC_DIR)server.c \
			 $(PRINTF_DIR)ft_printf.c \
			 $(PRINTF_DIR)ft_putchar_count.c \
			 $(PRINTF_DIR)ft_putstr_count.c \
			 $(PRINTF_DIR)ft_putnbr_count.c \
			 $(PRINTF_DIR)ft_puthex_count.c \
			 $(PRINTF_DIR)ft_putadress_count.c \
			 $(UTIL_DIR)ft_putstr_fd.c \
			 $(UTIL_DIR)ft_atoi_pid.c \
			 $(UTIL_DIR)ft_memset.c \
			 $(UTIL_DIR)send_utils.c

CLIENT_SRC = $(SRC_DIR)client.c \
			 $(PRINTF_DIR)ft_printf.c \
			 $(PRINTF_DIR)ft_putchar_count.c \
			 $(PRINTF_DIR)ft_putstr_count.c \
			 $(PRINTF_DIR)ft_putnbr_count.c \
			 $(PRINTF_DIR)ft_puthex_count.c \
			 $(PRINTF_DIR)ft_putadress_count.c \
			 $(UTIL_DIR)ft_putstr_fd.c \
			 $(UTIL_DIR)ft_atoi_pid.c \
			 $(UTIL_DIR)ft_memset.c \
			 $(UTIL_DIR)ft_strlen.c \
			 $(UTIL_DIR)send_utils.c


SERVER_OBJ = $(SERVER_SRC:.c=.o)
CLIENT_OBJ = $(CLIENT_SRC:.c=.o)

all: $(NAME_SERVER) $(NAME_CLIENT)

$(NAME_SERVER): $(SERVER_OBJ)
	$(CC) $(CFLAGS) $(SERVER_OBJ) -o $(NAME_SERVER)

$(NAME_CLIENT): $(CLIENT_OBJ)
	$(CC) $(CFLAGS) $(CLIENT_OBJ) -o $(NAME_CLIENT)

clean:
	rm -f $(SERVER_OBJ) $(CLIENT_OBJ)

fclean: clean
	rm -f $(NAME_SERVER) $(NAME_CLIENT)

re: fclean all

.PHONY: all clean fclean re
