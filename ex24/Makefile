# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/15 15:39:54 by nda-roch          #+#    #+#              #
#    Updated: 2026/04/15 18:56:53 by nda-roch         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a
CC = cc
SRCS_DIR = srcs/
INCS_DIR = includes/
SRCS = $(wildcard $(SRCS_DIR)*.c)
OBJS = $(patsubst $(SRCS_DIR)%.c, %.o, $(SRCS))

all: $(OBJS)
		ar rcs $(NAME) $(OBJS)
	
%.o: $(SRCS_DIR)%.c
		$(CC) -I $(INCS_DIR) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
