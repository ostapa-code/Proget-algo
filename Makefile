CC = gcc
CFLAGS = -Wall -Wextra
EXEC = distributeur
OBJ = main.o caisse.o boissons.o interface.o stats.o

all: $(EXEC)

$(EXEC): $(OBJ)
	$(CC) $(CFLAGS) -o $(EXEC) $(OBJ)

%.o: %.c caisse.h boissons.h interface.h stats.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(EXEC)

.PHONY: all clean
