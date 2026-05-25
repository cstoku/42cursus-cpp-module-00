# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ttokuda <ttokuda@student.42tokyo.jp>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/24 02:46:37 by ttokuda           #+#    #+#              #
#    Updated: 2026/05/25 23:36:19 by ttokuda          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := the_job_of_your_dreams
CXX := c++
CXXFLAGS := -Wall -Wextra -Werror -std=c++98
SRCS := Account.cpp tests.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(LINK.cc) $(OBJS) -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean
