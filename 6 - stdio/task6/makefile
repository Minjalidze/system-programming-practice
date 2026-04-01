CC = gcc
CFLAGS = -Wall -Werror

app: main.c filelib.c
	$(CC) $(CFLAGS) main.c filelib.c -o app

run: app
	./app

clean:
	rm -f app log.txt all.txt out.txt err.txt

all: app

.PHONY: all run clean