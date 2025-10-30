NAME = libftprintf.a
AR = ar rcs
OUTPUT = output
SRCS = ft_printf.c ft_printfunctions.c ft_printhex.c
OBJS = $(SRCS:.c=.o)
CC = cc
CFLAG = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

#compile .c to objectfiles (.o)
%.o: %.c
	$(CC)  $(CFLAG) -c $< -o $@

#remove object files
clean:
	rm -f $(OBJS)

#Remove object filtes and the library
fclean: clean
	rm -f $(NAME)

#Rebuild. first remove and then build again
re: fclean all

#tell whitch are not files but commands
.PHONY: all clean fclean re
