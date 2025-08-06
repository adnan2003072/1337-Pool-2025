NAME := ft_hexdump
CC := cc
CFLAGS := -Wall -Wextra -Werror -I includes
SRCS := srcs/ft_hexdump.c srcs/ft_string.c srcs/ft_display.c
OBJS := $(SRCS:.c=.o)
RM := rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)
