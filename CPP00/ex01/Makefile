# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 12:13:49 by fmanno            #+#    #+#              #
#    Updated: 2026/12/23 12:13:51 by fmanno           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = phonebook

CPP = c++
CPP_FLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp Contact.cpp PhoneBook.cpp
OBJS = main.o Contact.o PhoneBook.o

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPP_FLAGS) $(OBJS) -o $(NAME)

main.o: main.cpp PhoneBook.hpp Contact.hpp
	$(CPP) $(CPP_FLAGS) -c main.cpp -o main.o

Contact.o: Contact.cpp Contact.hpp
	$(CPP) $(CPP_FLAGS) -c Contact.cpp -o Contact.o

PhoneBook.o: PhoneBook.cpp PhoneBook.hpp Contact.hpp
	$(CPP) $(CPP_FLAGS) -c PhoneBook.cpp -o PhoneBook.o

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re
