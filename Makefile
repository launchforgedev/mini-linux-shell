CC=gcc
CFLAGS=-Wall -Wextra -g
OBJ=main.o parser.o executor.o builtins.o

minishell: $(OBJ)
	$(CC) $(CFLAGS) -o minishell $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f *.o minishell
