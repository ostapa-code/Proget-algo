all: distributeur

distributeur: main.o interface.o caisse.o boissons.o stats.o
	gcc -o distributeur main.o interface.o caisse.o boissons.o stats.o

main.o: main.c interface.h caisse.h boissons.h stats.h
	gcc -g -Wall -Wextra -c main.c

interface.o: interface.c interface.h caisse.h boissons.h stats.h
	gcc -g -Wall -Wextra -c interface.c

caisse.o: caisse.c caisse.h
	gcc -g -Wall -Wextra -c caisse.c

boissons.o: boissons.c boissons.h
	gcc -g -Wall -Wextra -c boissons.c

stats.o: stats.c stats.h boissons.h
	gcc -g -Wall -Wextra -c stats.c

clean:
	rm -f distributeur *.o
