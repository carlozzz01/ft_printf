# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/28 21:10:49 by carmolin          #+#    #+#              #
#    Updated: 2026/12/03 23:27:48 by carmolin         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
CC = cc
CCFLAGS = -Wall -Wextra -Werror
LIBFT = libft/libft.a
SRC = ft_printf.c\
		utils.c
OBJ = $(SRC:.c=.o)

$(NAME): $(LIBFT) $(SRC) $(OBJ)
	$(CC) $(CCFLAGS) -c $(SRC)
	ar rc $(NAME) $(OBJ)

$(LIBFT):
	$(MAKE) -C libft

%.o: %.c ft_printf.h

all: $(NAME)

clean:
	rm -f $(OBJ)
	$(MAKE) -C libft clean

fclean: clean
	rm -f $(NAME) $(OBJ)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all clean fclean re