# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: artmeuni <artmeuni@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/03 07:48:58 by ahamdi-c          #+#    #+#              #
#    Updated: 2026/11/26 13:34:02 by artmeuni         ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
LD = cc
CFLAGS = -Wall -Wextra -Werror
LDFLAGS =
SRCS = main.c stack.c operations_swap.c operations_push.c operations_rotate.c config.c
SRCS += operations_reverse_rotate.c sort_bubble.c stack_extra.c read_input.c
SRCS += read_input.h
HEADER = stack.h operations.h config.h
OBJS = $(SRCS:%.c=%.o)
SRCS		= push_swap.c
OBJ			= $(SRCS:.c=.o)

LIBFT_DIR	= Libft
LIBFT_SRCS	= $(LIBFT_DIR)/ft_putchar_fd.c \
			  $(LIBFT_DIR)/ft_putstr_fd.c \
			  $(LIBFT_DIR)/ft_strlen.c

LIBFT_OBJ	= $(LIBFT_SRCS:.c=.o)

INC			= -I. -I$(LIBFT_DIR)

all: $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

$(LIBFT_DIR)/%.o: $(LIBFT_DIR)/%.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

$(NAME): $(OBJ) $(LIBFT_OBJ)
	ar rcs $(NAME) $(OBJ) $(LIBFT_OBJ)

clean:
	rm -f $(OBJ) $(LIBFT_OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
