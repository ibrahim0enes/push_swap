NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a
INC			= -I include -I $(LIBFT_DIR)

SRC_DIR		= src
OBJ_DIR		= obj
HEADER		= include/push_swap.h

SRCS		= main.c \
			  parse.c \
			  flags.c \
			  error.c \
			  index.c \
			  stack.c \
			  ops_record.c \
			  ops_swap.c \
			  ops_push.c \
			  ops_rotate.c \
			  ops_reverse_rotate.c \
			  disorder.c \
			  strategy.c \
			  bench.c \
			  sort_simple.c \
			  sort_medium.c \
			  sort_complex.c \
			  sort_adaptive.c

OBJS		= $(addprefix $(OBJ_DIR)/, $(SRCS:.c=.o))

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c $(HEADER) | $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -rf $(OBJ_DIR)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
