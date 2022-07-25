# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: croy <croy@noreply42.invalid>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2022/07/23 15:29:09 by croy              #+#    #+#              #
#    Updated: 2022/07/24 19:02:21 by croy             ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRC = ${wildcard *.c}
OBJ = ${SRC:.c=.o}
EXEC = rush-02

all: ${EXEC}

${EXEC} : ${OBJ}
	${CC} ${CFLAGS} ${OBJ} -o ${EXEC}

%.o : %.c
	$(CC) ${CFLAGS} -o ${OBJ} -c $

clean:
	rm -f ${OBJ}

fclean: clean
	rm -f ${EXEC}

.PHONY: all clean fclean
