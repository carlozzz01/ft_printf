# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: carmolin <carmolin@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/28 21:10:49 by carmolin          #+#    #+#              #
#    Updated: 2026/12/04 16:46:08 by carmolin         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
CC = cc
CCFLAGS = -Wall -Wextra -Werror
SRC = ft_printf.c\
		utils.c
OBJ = $(SRC:.c=.o)

$(NAME): $(SRC) $(OBJ)
	$(CC) $(CCFLAGS) -c $(SRC)
	ar rc $(NAME) $(OBJ)

%.o: %.c ft_printf.h

all: $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME) $(OBJ)

re: fclean all

.PHONY: all clean fclean re