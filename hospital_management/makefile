
CC = gcc
CFLAGS = -Wall

TARGET = hospital

SRC = main.c patient.c queue.c stack.c

OBJ = main.o patient.o queue.o stack.o

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET)

main.o: main.c patient.h queue.h stack.h
	$(CC) $(CFLAGS) -c main.c

patient.o: patient.c patient.h queue.h
	$(CC) $(CFLAGS) -c patient.c

queue.o: queue.c queue.h patient.h stack.h
	$(CC) $(CFLAGS) -c queue.c

stack.o: stack.c stack.h patient.h
	$(CC) $(CFLAGS) -c stack.c

clean:
	rm -f $(OBJ) $(TARGET)

