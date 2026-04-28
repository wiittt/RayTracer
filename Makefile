##
## EPITECH PROJECT, 2026
## raytracer
## File description:
## Makefile
##


NAME    = raytracer

SRC     = $(wildcard src/*.cpp)

CXX 	= clang++

OBJ     = $(SRC:.cpp=.o)

CXXFLAGS   = -std=c++20 -Wall -Wextra -Werror -iquote include/ -Iinclude/interface/

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) -o $(NAME) $(OBJ)

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
