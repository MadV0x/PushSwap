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

NAME = libft.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c ft_isprint.c
SRCS += ft_memset.c ft_bzero.c ft_memcpy.c ft_memmove.c ft_strlcpy.c
SRCS += ft_strlcat.c ft_atoi.c ft_calloc.c ft_itoa.c ft_lstadd_back.c
SRCS += ft_lstadd_front.c ft_lstclear.c ft_lstdelone.c ft_lstiter.c ft_lstnew.c
SRCS += ft_lstlast.c ft_lstsize.c ft_memchr.c ft_memcmp.c ft_putchar_fd.c ft_lstmap.c
SRCS += ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c ft_split.c
SRCS += ft_strchr.c ft_strdup.c ft_striteri.c ft_strjoin.c ft_strlen.c
SRCS += ft_strmapi.c ft_strncmp.c ft_strnstr.c ft_strrchr.c
SRCS += ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c
HEADER = libft.h
OBJS = $(SRCS:%.c=%.o)

.PHONY: all clean fclean re

all: $(NAME)

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

$(NAME): $(OBJS)
	ar rcs $@ $^

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@
