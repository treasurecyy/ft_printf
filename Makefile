NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = $(filter-out test%.c, $(wildcard *.c))

OBJS = $(SRCS:.c=.o)
HEADER = ft_printf.h

CPPFLAGS = -I.
AR = ar
ARFLAGS = rcs

RM = rm -f



all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $@ $^ 

%.o : %.c $(HEADER)
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re