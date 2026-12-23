# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 12:14:36 by fmanno            #+#    #+#              #
#    Updated: 2026/12/23 12:14:37 by fmanno           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = violence

CPP = c++
CPP_FLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp Weapon.cpp HumanA.cpp HumanB.cpp
OBJS = main.o Weapon.o HumanA.o HumanB.o

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPP_FLAGS) $(OBJS) -o $(NAME)

main.o: main.cpp Weapon.hpp HumanA.hpp HumanB.hpp
	$(CPP) $(CPP_FLAGS) -c main.cpp -o main.o

Weapon.o: Weapon.cpp Weapon.hpp
	$(CPP) $(CPP_FLAGS) -c Weapon.cpp -o Weapon.o

HumanA.o: HumanA.cpp HumanA.hpp Weapon.hpp
	$(CPP) $(CPP_FLAGS) -c HumanA.cpp -o HumanA.o

HumanB.o: HumanB.cpp HumanB.hpp Weapon.hpp
	$(CPP) $(CPP_FLAGS) -c HumanB.cpp -o HumanB.o

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re