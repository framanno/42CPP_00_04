# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 12:16:13 by fmanno            #+#    #+#              #
#    Updated: 2026/12/23 12:16:15 by fmanno           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = fragtrap

CPP = c++
CPP_FLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp
OBJS = main.o ClapTrap.o ScavTrap.o FragTrap.o

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPP_FLAGS) $(OBJS) -o $(NAME)

main.o: main.cpp ClapTrap.hpp ScavTrap.hpp FragTrap.hpp
	$(CPP) $(CPP_FLAGS) -c main.cpp -o main.o

ClapTrap.o: ClapTrap.cpp ClapTrap.hpp
	$(CPP) $(CPP_FLAGS) -c ClapTrap.cpp -o ClapTrap.o

ScavTrap.o: ScavTrap.cpp ClapTrap.hpp ScavTrap.hpp
	$(CPP) $(CPP_FLAGS) -c ScavTrap.cpp -o ScavTrap.o

FragTrap.o: FragTrap.cpp ClapTrap.hpp FragTrap.hpp
	$(CPP) $(CPP_FLAGS) -c FragTrap.cpp -o FragTrap.o

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re