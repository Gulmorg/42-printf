NAME = libftprintf.a

SRC	= ft_printf.c str.c char.c int.c xint.c ptr.c

SRCS = $(addprefix src/, $(SRC))
OBJDIR = obj
OBJ = $(SRC:.c=.o)
OBJS = $(addprefix $(OBJDIR)/, $(OBJ))

CFLAGS = -c -Wall -Wextra -Werror -I libft -I .

LFT_PATH = ./libft
LFT = $(LFT_PATH)/libft.a

all: $(NAME)

$(NAME) : $(LFT) $(OBJDIR) $(OBJS)
	ar rcs $(NAME) $(OBJS)

$(OBJDIR)/%.o: src/%.c
	cc $(CFLAGS) -c $< -o $@

$(LFT):
	make -C $(LFT_PATH) all
	cp $(LFT) $(NAME)
	
$(OBJDIR):
	mkdir -p $(OBJDIR)

clean:
	make -C $(LFT_PATH) clean
	rm -f $(OBJS)

fclean: clean
	make -C $(LFT_PATH) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re libft