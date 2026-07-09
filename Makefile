CC ?= cc
BIN = recipe

all: $(BIN)

$(BIN): main.c
	$(CC) -o $(BIN) main.c

clean:
	rm -f $(BIN)
