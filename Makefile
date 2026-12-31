CC = gcc
CFLAGS = -std=c11 -Wall -O0 -Wpedantic -Wextra
TARGET = phone_validator

all: $(TARGET)

$(TARGET) : main.c phone.c phone.h 
	$(CC) $(CFLAGS) -o $@ main.c phone.c 

clean:
	rm -f $(TARGET) *.o

.PHONY: all clean