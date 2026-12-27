CC = gcc
CFLAGS = -Wall -Wextra -g
TARGET = student_analyzer
OBJS = main.o file_io.o statistics.o sort.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c student.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
