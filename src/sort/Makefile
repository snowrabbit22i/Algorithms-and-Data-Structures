# 以下はsimplesortの例

TARGET = simplesort
OBJS = main_for_simple_sort.o simple.o
CC = gcc
CFLAGS = -Wall

.SUFFIXES: .c .o

${TARGET} : ${OBJS}
	${CC} ${CFLAGS} -o ${TARGET} $^

.c.o:
	${CC} ${CFLAGS} -c $<

clean:
	rm -f *.o
