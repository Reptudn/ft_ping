NAME        := ft_ping

INCLUDE_DIR := inc
SRC_DIR     := src
OBJ_DIR     := obj

SRCS := $(addprefix $(SRC_DIR)/, main.c dns.c parse.c ping.c)
OBJS := $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)
DEPS := $(OBJS:.o=.d)

CFLAGS   := -Wall -Wextra -Werror
CPPFLAGS := -I$(INCLUDE_DIR) -MMD -MP

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re