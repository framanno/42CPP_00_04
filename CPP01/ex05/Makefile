# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 12:14:57 by fmanno            #+#    #+#              #
#    Updated: 2026/12/23 12:14:59 by fmanno           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = harl

CPP = c++
CPP_FLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp Harl.cpp
OBJS = main.o Harl.o

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPP_FLAGS) $(OBJS) -o $(NAME)

main.o: main.cpp Harl.hpp
	$(CPP) $(CPP_FLAGS) -c main.cpp -o main.o

Harl.o: Harl.cpp Harl.hpp
	$(CPP) $(CPP_FLAGS) -c Harl.cpp -o Harl.o

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re