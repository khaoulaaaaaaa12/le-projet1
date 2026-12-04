CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11 -Iinclude
LDLIBS = -lm
TARGET = operations
OBJECTS = src/main.o src/operations.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $(OBJECTS) $(LDLIBS)

src/main.o: src/main.c include/operations.h
	$(CC) $(CFLAGS) -c $< -o $@

src/operations.o: src/operations.c include/operations.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(TARGET) $(OBJECTS)
