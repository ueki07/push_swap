# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/14 13:11:01 by aguilleu          #+#    #+#              #
#    Updated: 2025/11/10 19:03:20 by aguilleu         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc

CFLAGS = -Wall -Wextra -Werror -g

INCLUDES = -I./INCLUDES

OBJDIR = build

SRCS = 	sources/push_swap.c \
        sources/process.c \
        sources/rotate.c \
        sources/swap.c \
        sources/push.c \
        sources/reverse_rotate.c \
        sources/checking.c \
        sources/find_closest.c \
        sources/find_cheapest.c \
        sources/utils.c \
        sources/move.c \
        sources/sorting_few.c \
        sources/last_sorting.c

OBJS = $(SRCS:%.c=$(OBJDIR)/%.o)

LIBFT = ./libft/libft.a

NAME= push_swap

RED = \033[1;31m
GREEN = \033[1;32m
YELLOW = \033[1;33m
DEFAULT = \033[0m

all : $(LIBFT) $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) $(LIBFT)
    
$(OBJDIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT):
	@$(MAKE) -s -C libft
    
clean:
	rm -rf $(OBJDIR)
	@$(MAKE) -s -C libft clean
	@echo "$(YELLOW)object files deleted.$(DEFAULT)"

fclean: clean
	$(RM) $(NAME)
	@echo "$(RED)all files deleted.$(DEFAULT)"
	@$(MAKE) -s -C libft fclean

re: fclean all

.PHONY: all clean fclean re libft