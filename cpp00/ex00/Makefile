#---------- MAKEFILE -----------#
NAME	= megaphone

#----------SOURCES-----------#

SRC_DIR	= sources/
OBJ_DIR	= obj/

SRC	= megaphone.cpp \

OBJ	= ${addprefix ${OBJ_DIR}, ${SRC:.cpp=.o}}

#----------COMPILATION----------#

CC	= c++
CFLAGS	= -Wall -Wextra -Werror -std=c++98

RM	= rm -rf

#----------RULES----------#

${OBJ_DIR}%.o:	${SRC_DIR}%.cpp
		@mkdir -p ${OBJ_DIR}
		${CC} ${CFLAGS} -o $@ -c $<

${NAME}:	${OBJ} 
		${CC} ${CFLAGS} ${OBJ} -o ${NAME}

all:		${NAME}

clean:
		@${RM} ${OBJ_DIR}

fclean:		clean
		@${RM} ${NAME}
		
re:		fclean all

.PHONY:		all clean fclean re

