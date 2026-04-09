NAME = libftprintf.a
SRCS = ft_putchar.c ft_putstr.c ft_putnbr.c ft_putnbr_unsigned.c ft_putnbrbase.c\
		ft_putnbrbaseA.c ft_print_format.c ft_printf.c
OBJS = $(SRCS:.c=.o)
CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -rf
all: $(NAME)
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	$(RM) $(OBJS)
fclean: clean
	$(RM) $(NAME)
re: fclean all
.PHONY: all clean fclean re