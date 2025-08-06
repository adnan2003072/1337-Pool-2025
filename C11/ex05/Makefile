# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/05 11:56:46 by abouzkra          #+#    #+#              #
#    Updated: 2025/08/05 12:16:02 by abouzkra         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = do-op
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = srcs/ft_atoi.c srcs/ft_putnbr.c srcs/operations.c srcs/main.c 
OBJS = $(SRCS:.c=.o)
INCLUDES = ./includes

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -I$(INCLUDES) $(OBJS) -o $@

%.o: %.c
	$(CC) $(CFLAGS) -I$(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
