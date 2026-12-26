# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ttokuda <ttokuda@student.42tokyo.jp>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/24 02:46:37 by ttokuda           #+#    #+#              #
#    Updated: 2026/12/26 19:58:54 by ttokuda          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := megaphone
CXX := c++
CXXFLAGS := -Wall -Wextra -Werror -std=c++98
SRCS := megaphone.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(LINK.cc) $(OBJS) -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
