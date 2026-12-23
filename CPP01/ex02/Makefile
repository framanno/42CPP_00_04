# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 12:14:20 by fmanno            #+#    #+#              #
#    Updated: 2026/12/23 12:14:21 by fmanno           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = brain

CPP = c++
CPP_FLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp
OBJS = main.o

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPP_FLAGS) $(OBJS) -o $(NAME)

main.o: main.cpp
	$(CPP) $(CPP_FLAGS) -c main.cpp -o main.o

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re