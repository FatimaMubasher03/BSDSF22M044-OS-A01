CC=gcc
CFLAGS=-Wall -I../include
LIB=../lib/libmyutils.a
TARGET=../bin/client_static

SRC_UTILS=mystrfunctions.c myfilefunctions.c
OBJ_UTILS=$(SRC_UTILS:.c=.o)

SRC_MAIN=main.c
OBJ_MAIN=$(SRC_MAIN:.c=.o)

all: $(LIB) $(TARGET)

# Build library object files and archive
$(LIB): $(OBJ_UTILS)
	ar rcs $(LIB) $(OBJ_UTILS)

# Build main program linking with library
$(TARGET): $(OBJ_MAIN) $(LIB)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ_MAIN) -L../lib -lmyutils

# Compile .c to .o
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f *.o $(TARGET) ../lib/libmyutils.a

