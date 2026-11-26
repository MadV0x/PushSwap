# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/03 07:48:58 by ahamdi-c          #+#    #+#              #
#    Updated: 2026/11/03 16:57:00 by ahamdi-c         ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
LD = cc
CFLAGS = -Wall -Wextra -Werror
LDFLAGS =
SRCS = main.c stack.h stack.c
SRCS +=
HEADER =
OBJS = $(SRCS:%.c=%.o)

.PHONY: all clean fclean re

all: $(NAME)

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

$(NAME): $(OBJS)
	$(LD) $(CFLAGS) -o $@ $^ $(LDFLAGS)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@
