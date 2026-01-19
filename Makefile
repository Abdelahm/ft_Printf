# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: abdelahm <abdelahm@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/28 16:22:28 by abdelahm          #+#    #+#              #
#    Updated: 2026/01/16 20:42:55 by abdelahm         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME  = libftprintf.a
LIBFT = ../Libft/libft.a
FLAGS = -Werror -Wextra -Wall
SOURCE = 

OBJECT = $(SOURCE: .c=.o)

all: $(NAME)

.PHONY: all, clean, fclean, re

$(NAME): $(OBJECT)
@ar rc $(NAME) $(OBJECT)
@echo "$(NAME) is created"
@ranlib $(NAME)
@echo "$(NAME) is indexed"

%.o: %.cc
@cc $(FLAG) -c $< -o $@

clean:
@rm -f $(OBJECT)
@echo "OBJECT files is deleted"

fclean: clean
@rm -f $(NAME)
@echo "$(NAME) file is deleted"

re: fclean all