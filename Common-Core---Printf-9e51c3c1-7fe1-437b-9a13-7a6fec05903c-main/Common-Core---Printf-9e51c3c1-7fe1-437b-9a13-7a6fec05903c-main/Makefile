NAME = libftprintf.a

CC = cc 
CCFLAGS = -Wall -Wextra -Werror
AR = ar rcs

SRC = ft_helper.c ft_print_format.c ft_printf.c ft_helper1.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c libft.h
	$(CC) $(CCFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) 

fclean: clean
	rm -f $(NAME)

re : fclean all

.PHONY: all clean fclean re
