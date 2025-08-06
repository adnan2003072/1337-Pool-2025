NAME := ft_display_file
CC := cc
CFLAGS := -Wall -Wextra -Werror
SRC := ft_display_file.c
OBJ := ft_display_file.o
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
