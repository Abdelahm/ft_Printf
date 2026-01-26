# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: abdelahm <abdelahm@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/28 16:22:28 by abdelahm          #+#    #+#              #
#    Updated: 2026/01/23 16:07:27 by abdelahm         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = libftprintf.a
LIBFT_DIR = Libft
LIBFT   = $(LIBFT_DIR)/libft.a

CC      = cc
CFLAGS  = -Wall -Wextra -Werror

SRC     = ft_printf.c ft_utils.c
OBJ     = $(SRC:.c=.o)

.PHONY: all clean fclean re

all: $(LIBFT) $(NAME)

$(LIBFT):
	@$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJ)
	@cp $(LIBFT) $(NAME)
	@ar rcs $(NAME) $(OBJ)
	@echo "$(NAME) created successfully"

%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJ)
	@$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	@rm -f $(NAME)
	@$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all
