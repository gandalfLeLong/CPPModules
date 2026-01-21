NAME	= ex00

#----------SOURCES-----------#

SRC_DIR	= sources/
OBJ_DIR	= obj/
INC_DIR	= includes/

HEADER	= ${INC_DIR}Swap.hpp \
		  ${INC_DIR}Min.hpp \
		  ${INC_DIR}Max.hpp
		  
INCLUDE = -I ${INC_DIR}

SRC		= main.cpp \

DEPS	= ${INC_DIR}Swap.tpp \
		  ${INC_DIR}Min.tpp \
		  ${INC_DIR}Max.tpp \

OBJ		= ${addprefix ${OBJ_DIR}, ${SRC:.cpp=.o}}

#----------COMPILATION----------#

CC	= c++
CFLAGS	= -Wall -Wextra -Werror -std=c++98

RM	= rm -rf

#----------RULES----------#

${OBJ_DIR}%.o:	${SRC_DIR}%.cpp ${DEPS}
		@mkdir -p ${OBJ_DIR}
		${CC} ${CFLAGS} ${INCLUDE} -o $@ -c $<

${NAME}:	${OBJ} ${HEADER}
		${CC} ${CFLAGS} ${OBJ} ${INCLUDE} -o ${NAME}

all:		${NAME}

clean:
		@${RM} ${OBJ_DIR}

fclean:		clean
		@${RM} ${NAME}
		
re:		fclean all

.PHONY:		all clean fclean re