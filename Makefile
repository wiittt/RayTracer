##
## EPITECH PROJECT, 2026
## raytracer
## File description:
## Makefile
##


NAME    = raytracer

SRC     =	src/Parsing/parsingPrimitives.cpp	\
			src/Parsing/parsingCamera.cpp	\
			src/Parsing/Parsing.cpp	\
			src/Parsing/parsingAddingElements.cpp	\
			src/Parsing/parsingLights.cpp	\
			src/main.cpp	\
			src/APrimitive.cpp	\
			src/primitives/Plane.cpp	\
			src/ALight.cpp	\
			src/Rectangle3D.cpp	\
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
