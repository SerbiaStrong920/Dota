
CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGET = fork_example

all: $(TARGET)

$(TARGET): code.o
	$(CC) $(CFLAGS) -o $(TARGET) code.o

main.o: main.c
	$(CC) $(CFLAGS) -c code.c

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f *.o $(TARGET)

