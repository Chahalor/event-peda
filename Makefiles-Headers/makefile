# ***************************************************** #
# *                 Configuation                      * #
# ***************************************************** #

MAKEFFLAGS += --no-print-directory

# ***************************************************** #
# *                 Variables                         * #
# ***************************************************** #

NAME	:= event_peda

CC		:= gcc
CFLAGS	:= -Wall -Wextra -Werror

DIR_SRC	:= srcs
DIR_OBJ	:= build

SRC		:= $(DIR_SRC)/event_peda.c

OBJ		:= $(SRC:.c=.o)
OBJ		:= $(patsubst $(DIR_SRC)/%.c,$(DIR_OBJ)/%.o,$(OBJ))

# ***************************************************** #
# *                 Rules                             * #
# ***************************************************** #

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

	$(DIR_OBJ):
		mkdir -p $@

$(DIR_OBJ)/%.o: $(DIR_SRC)/%.c | $(DIR_OBJ)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean: 
	rm -rf $(DIR_OBJ) $(NAME)

re: fclean all

# ***************************************************** #
# *                 Debug                             * #
# ***************************************************** #

.PHONY: debug valgrind fsanitize

debug:
	$(eval $(CFLAGS) := $(CFLAGS) -g3 -DDEBUG=1)

valgrind: debug all
	valgrind --leak-check=full ./$(NAME)

fsanitize:
	$(eval $(CFLAGS) := $(CFLAGS) -fsanitize=address -g3 -DDEBUG=1)


# ***************************************************** #
# *                 Tools                             * #
# ***************************************************** #

.PHONY: norm symbols

norm:
	norminette $(DIR_SRC)/*.c include/*.h | grep --color=always -B1 Error || echo "Norme OK !"

symbols:
	nm -C --defined-only $(NAME) | less