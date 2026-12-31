CC = gcc
CFLAGS = -std=c11 -Wall -O0 -Wpedantic -Wextra
TARGET = phone_validator

all: $(TARGET)

$(TARGET) : phone_validator.c
	$(CC) $(CFLAGS) -o $@ $< 

clean:
	rm -f $(TARGET) *.o

.PHONY: all clean