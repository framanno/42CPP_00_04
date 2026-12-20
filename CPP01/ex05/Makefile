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