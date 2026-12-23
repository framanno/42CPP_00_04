# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 12:15:10 by fmanno            #+#    #+#              #
#    Updated: 2026/12/23 12:15:11 by fmanno           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = fixed

CPP = c++
CPP_FLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp Fixed.cpp
OBJS = main.o Fixed.o

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPP_FLAGS) $(OBJS) -o $(NAME)

main.o: main.cpp Fixed.hpp
	$(CPP) $(CPP_FLAGS) -c main.cpp -o main.o

Fixed.o: Fixed.cpp Fixed.hpp
	$(CPP) $(CPP_FLAGS) -c Fixed.cpp -o Fixed.o

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re