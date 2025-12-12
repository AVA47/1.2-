CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGETS = task9 task10 task11 task11_alternative

all: $(TARGETS)

task9: task9.c
	$(CC) $(CFLAGS) -o task9 task9.c

task10: task10.c
	$(CC) $(CFLAGS) -o task10 task10.c

task11: task11.c
	$(CC) $(CFLAGS) -o task11 task11.c -lm

task11_alternative: task11_alternative.c
	$(CC) $(CFLAGS) -o task11_alternative task11_alternative.c

clean:
	rm -f $(TARGETS) *.o

.PHONY: all clean