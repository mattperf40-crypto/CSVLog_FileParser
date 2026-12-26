CFLAGS = -Wall -Wextra

app: main.o laboratory.o algorithms.o
	gcc $(CFLAGS) main.o laboratory.o algorithms.o -o app

main.o: main.c laboratory.h algorithms.h
	gcc $(CFLAGS) -c main.c

laboratory.o: laboratory.c laboratory.h
	gcc $(CFLAGS) -c laboratory.c

algorithms.o: algorithms.c algorithms.h laboratory.h
	gcc $(CFLAGS) -c algorithms.c

clean:
	rm -f *.o app