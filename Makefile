# ************************************************************************** #
#                                                                            #
#                                                       :::      ::::::::    #
#   Makefile                                          :+:      :+:    :+:    #
#                                                   +:+ +:+         +:+      #
#   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         #
#                                               +#+#+#+#+#+   +#+            #
#   Created: 2026/11/07 19:15:04 by jshabane         #+#    #+#              #
#   Updated: 2026/12/26 19:09:41 by jshabane        ###   ########.fr        #
#                                                                            #
# ************************************************************************** #


NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT = libft/libft.a
SRCS = ft_printf.c branching.c cha_str_p.c de_int_un.c hex_caphex_per.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	cp $(LIBFT) $(NAME)
	ar rcs $(NAME) $(OBJS)

$(LIBFT):
	make -C libft

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make -C libft clean
	rm -f $(OBJS)

fclean: clean
	make -C libft fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re