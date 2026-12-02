NAME = libftprintf.a

CC = cc -Wall -Wextra -Werror

SOURCE = ft_printf.c print_c.c print_d_i.c print_p.c print_s.c \
			print_u.c print_x.c print_X.c

OBJECT = $(SOURCE:.c=.o)

all: $(NAME)

$(NAME): $(OBJECT)
	ar rcs $(NAME) $(OBJECT)

$(OBJECT): ft_printf.h

%.o: %.c
	$(CC) -c $< -o $@

clean: 
	rm -f $(OBJECT)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re