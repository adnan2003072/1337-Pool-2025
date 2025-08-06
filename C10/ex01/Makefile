NAME := ft_cat
CC := cc
CFLAGS := -Wall -Wextra -Werror
SRC := ft_cat.c
OBJ := ft_cat.o
RM := rm -f

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $< -o $@
	
$(OBJ): $(SRC)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)
