TARGET = depth-first_search_all
OBJS = main2.o dfs3scan.o tree.o parser.o
CC = gcc
CFLAGS = -Wall

.SUFFIXES: .c .o

${TARGET} : ${OBJS}
	${CC} ${CFLAGS} -o ${TARGET} $^

.c.o:
	${CC} ${CFLAGS} -c $<

clean:
	rm -f *.o
