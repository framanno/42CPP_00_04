# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 12:17:31 by fmanno            #+#    #+#              #
#    Updated: 2026/12/23 12:17:32 by fmanno           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = animals

CPP = c++
CPP_FLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp Animal.cpp Dog.cpp Cat.cpp Brain.cpp WrongAnimal.cpp WrongCat.cpp
OBJS = main.o Animal.o Dog.o Cat.o Brain.o WrongAnimal.o WrongCat.o

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPP_FLAGS) $(OBJS) -o $(NAME)

main.o: main.cpp Animal.hpp Dog.hpp Cat.hpp Brain.hpp
	$(CPP) $(CPP_FLAGS) -c main.cpp -o main.o

Animal.o: Animal.cpp Animal.hpp
	$(CPP) $(CPP_FLAGS) -c Animal.cpp -o Animal.o

Dog.o: Dog.cpp Dog.hpp Animal.hpp Brain.hpp
	$(CPP) $(CPP_FLAGS) -c Dog.cpp -o Dog.o

Cat.o: Cat.cpp Cat.hpp Animal.hpp Brain.hpp
	$(CPP) $(CPP_FLAGS) -c Cat.cpp -o Cat.o

Brain.o: Brain.cpp Brain.hpp
	$(CPP) $(CPP_FLAGS) -c Brain.cpp -o Brain.o

WrongAnimal.o: WrongAnimal.cpp WrongAnimal.hpp
	$(CPP) $(CPP_FLAGS) -c WrongAnimal.cpp -o WrongAnimal.o

WrongCat.o: WrongCat.cpp WrongCat.hpp WrongAnimal.hpp
	$(CPP) $(CPP_FLAGS) -c WrongCat.cpp -o WrongCat.o

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re