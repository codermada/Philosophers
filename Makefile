# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/26 00:32:36 by toloandr          #+#    #+#              #
#    Updated: 2025/07/17 10:35:10 by toloandr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = philo
CC = cc
CFLAGS = -Wall -Wextra -Werror -pthread

SRCS = \
	init_philos_forks.c \
	init_other_mutexes.c \
	basic_utils.c \
	check_args.c \
	ft_atoi.c \
	main.c \
	manage_alloc.c \
	monitor.c \
	routine.c \
	routine_steps.c \
	routine_utils_1.c \
	routine_utils_2.c \
	routine_utils_3.c \
	routine_utils_4.c \
	routine_utils_5.c \
	routine_utils_6.c \
	start_threads.c \
	print_error.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
