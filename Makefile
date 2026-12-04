NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -I .
AR = ar
ARFLAGS = rcs
RM = rm -f

SRC = ft_printf.c \
      printer_functions.c

OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $(NAME) $(OBJS)

%.o: %.c ft_printf.h
	$(CC) -c $(CFLAGS) $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
