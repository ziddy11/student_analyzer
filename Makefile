CC = gcc
CFLAGS = -Wall -g

OBJS = main.o file_io.o statistics.o sort.o

student_analyzer: $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

%.o: %.c student.h
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f *.o student_analyzer
