CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11 -Iinclude
TARGET = calculatrice
SRC=src/main.c src/operations.c
OBJ = $(SRC:.c=.o)

all: $(TARGET)
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^
%.o: %.c
	$(CC) $(CFLAGS)	-c $<	-o	$@
clean:
	  rm -f $(OBJ) $(TARGET)
run: $(TARGET)
	   ./$(TARGET)
	  .PHONY: all clean run
