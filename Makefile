CC = gcc
CFLAGS = -Wall -Werror -Wextra -c

main : main.o list.o
	$(CC) main.o list.o

main.o : main.c
	$(CC) $(CFLAGS) main.c

list.o : list.c
	$(CC) $(CFLAGS) list.c