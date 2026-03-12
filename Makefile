NAME = libftprintf.a

SRCS = ft_printf.c \
       utils/ft_put_number.c \
       utils/ft_itoa_base.c \
       write_result/print1_c.c \
       write_result/print2_s.c \
       write_result/print3_p.c \
       write_result/print4_d_and_i.c \
       write_result/print5_u.c \
       write_result/print6_x.c \
       write_result/print7_upper_x.c \
       write_result/print8_percent.c
		

OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror -I.

RM = rm -f

all: $(NAME)

%.o: %.c
		$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJS)
		make -C libft
		cp libft/libft.a libftprintf.a
		ar rcs $@ $^

clean:
		$(RM) $(OBJS) 
		make -C libft clean

fclean: clean
		$(RM) $(NAME)
		make -C libft fclean

re: fclean all

.PHONY: all clean fclean re
