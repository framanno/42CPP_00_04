# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 12:11:40 by fmanno            #+#    #+#              #
#    Updated: 2026/12/23 12:12:20 by fmanno           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = zombieHorde

CPP = c++
CPP_FLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp Zombie.cpp zombieHorde.cpp
OBJS = main.o Zombie.o zombieHorde.o

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPP_FLAGS) $(OBJS) -o $(NAME)

main.o: main.cpp Zombie.hpp
	$(CPP) $(CPP_FLAGS) -c main.cpp -o main.o

Zombie.o: Zombie.cpp Zombie.hpp
	$(CPP) $(CPP_FLAGS) -c Zombie.cpp -o Zombie.o

zombieHorde.o: zombieHorde.cpp Zombie.hpp
	$(CPP) $(CPP_FLAGS) -c zombieHorde.cpp -o zombieHorde.o

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re