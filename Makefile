# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/03 07:48:58 by ahamdi-c          #+#    #+#              #
#    Updated: 2026/12/02 16:20:52 by artmeuni         ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
LD = cc

CFLAGS = -Wall -Wextra -Werror -I$(LIBFT_DIR)
LDFLAGS = -L$(LIBFT_DIR) -lft

SRCS = main.c stack.c operations_swap.c operations_push.c operations_rotate.c config.c
SRCS += operations_reverse_rotate.c sort_bubble.c sort_chunk.c stack_extra.c input.c
SRCS += input_validate.c error_handling.c split_extra.c compute_disorder.c sort_radix.c
SRCS += config_extra.c bench.c input_treat.c

OBJS = $(SRCS:%.c=%.o)

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a
LIBFT_SRCS	= $(LIBFT_DIR)/ft_putchar_fd.c $(LIBFT_DIR)/ft_calloc.c $(LIBFT_DIR)/ft_bzero.c \
			  $(LIBFT_DIR)/ft_isaplha.c $(LIBFT_DIR)/ft_itoa.c $(LIBFT_DIR)/ft_putendl.c \
			  $(LIBFT_DIR)/ft_putstr_fd.c $(LIBFT_DIR)/ft_split.c  $(LIBFT_DIR)/ft_strdup.c \
			  $(LIBFT_DIR)/ft_strlen.c  $(LIBFT_DIR)/ft_strncmp.c  $(LIBFT_DIR)/ft_substr.c

HEADER = $(LIBFT_DIR)/libft.h stack.h operations.h config.h input.h error_handling.h
HEADER += bench.h sort.h split_extra.h

all: $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	$(LD) $(CFLAGS) -o $@ $(OBJS) $(LDFLAGS)

%.o: %.c $(HEADER) Makefile
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
