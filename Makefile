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
			src/RayTracer.cpp	\
			src/primitives/APrimitive.cpp	\
			src/primitives/Plane.cpp	\
			src/primitives/Cone.cpp	\
			src/primitives/ALight.cpp	\
			src/camera/Rectangle3D.cpp	\
			src/primitives/Material.cpp	\
			src/camera/Camera.cpp	\
			src/primitives/Sphere.cpp

CXX 	= clang++

OBJ     = $(SRC:.cpp=.o)

CXXFLAGS   = -std=c++20 -Wall -Wextra -Werror -iquote include/ -Iinclude/interface/ -Iinclude/primitives/ -Iinclude/camera/ -Iinclude/math/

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
