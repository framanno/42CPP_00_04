# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 12:14:46 by fmanno            #+#    #+#              #
#    Updated: 2026/12/23 12:14:48 by fmanno           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = replace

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