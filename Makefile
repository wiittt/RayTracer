##
## EPITECH PROJECT, 2026
## raytracer
## File description:
## Makefile
##


NAME    = raytracer

SRC     =	src/Parsing/Parsing.cpp	\
			src/main.cpp	\
			src/APrimitive.cpp	\
			src/Rectangle3D.cpp	\
			src/Light.cpp	\
			src/Material.cpp	\
			src/Camera.cpp	\
			src/Sphere.cpp

CXX 	= clang++

OBJ     = $(SRC:.cpp=.o)

CXXFLAGS   = -std=c++20 -Wall -Wextra -Werror -iquote include/ -Iinclude/interface/

LIBCONFIG_FLAGS	=	-lconfig++

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) -o $(NAME) $(OBJ) $(LIBCONFIG_FLAGS)

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
