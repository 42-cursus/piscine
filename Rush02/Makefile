# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: croy <marvin@42.fr>                        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2022/07/23 15:29:09 by croy              #+#    #+#              #
#    Updated: 2022/07/23 15:29:13 by croy             ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRC = ${wildcard *.c}
OBJ = ${SRC:.c=.o}
EXEC = rush-02

${EXEC} : ${OBJ}
	${CC} ${CFLAGS} ${OBJ} -o ${EXEC}

%.o : %.c
	$(CC) ${SRC} -o ${OBJ} -c

clean:
	-rm -f *.o
