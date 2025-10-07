
CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGET = fork_example

all: $(TARGET)

$(TARGET): main.o
	$(CC) $(CFLAGS) -o $(TARGET) main.o

main.o: main.c
	$(CC) $(CFLAGS) -c main.c

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f *.o $(TARGET)

