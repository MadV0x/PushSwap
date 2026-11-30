# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/03 07:48:58 by ahamdi-c          #+#    #+#              #
#    Updated: 2026/11/30 19:50:10 by artmeuni         ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
LD = cc
LIBFT_DIR = ./libft
CFLAGS = -Wall -Wextra -Werror -I$(LIBFT_DIR)
LDFLAGS = -L$(LIBFT_DIR) -lft
SRCS = main.c stack.c operations_swap.c operations_push.c operations_rotate.c config.c
SRCS += operations_reverse_rotate.c sort_bubble.c sort_chunk.c stack_extra.c input.c
SRCS += input_validate.c error_handling.c split_extra.c compute_disorder.c sort_radix.c
SRCS += config_extra.c bench.c
HEADER = stack.h operations.h config.h input.h error_handling.h split_extra.h
HEADER += bench.h
OBJS = $(SRCS:%.c=%.o)

all: $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

$(NAME): $(OBJS)
	env --chdir=$(LIBFT_DIR) make
	$(LD) $(CFLAGS) -o $@ $^ $(LDFLAGS)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@
