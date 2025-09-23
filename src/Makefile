CC=gcc
CFLAGS=-Wall -I../include
LIB_STATIC=../lib/libmyutils.a
LIB_DYNAMIC=../lib/libmyutils.so
TARGET_STATIC=../bin/client_static
TARGET_DYNAMIC=../bin/client_dynamic

SRC_UTILS=mystrfunctions.c myfilefunctions.c
OBJ_UTILS=$(SRC_UTILS:.c=.o)

SRC_MAIN=main.c
OBJ_MAIN=$(SRC_MAIN:.c=.o)

all: $(LIB_STATIC) $(LIB_DYNAMIC) $(TARGET_STATIC) $(TARGET_DYNAMIC)

# Build static library
$(LIB_STATIC): $(OBJ_UTILS)
	ar rcs $(LIB_STATIC) $(OBJ_UTILS)

# Build dynamic library
$(LIB_DYNAMIC): $(OBJ_UTILS)
	$(CC) -shared -fPIC -o $(LIB_DYNAMIC) $(OBJ_UTILS)

# Build static client
$(TARGET_STATIC): $(OBJ_MAIN) $(LIB_STATIC)
	$(CC) $(CFLAGS) -o $(TARGET_STATIC) $(OBJ_MAIN) -L../lib -lmyutils

# Build dynamic client
$(TARGET_DYNAMIC): $(OBJ_MAIN) $(LIB_DYNAMIC)
	$(CC) $(CFLAGS) -o $(TARGET_DYNAMIC) $(OBJ_MAIN) -L../lib -lmyutils

# Compile .c to .o
%.o: %.c
	$(CC) $(CFLAGS) -fPIC -c $< -o $@

clean:
	rm -f *.o $(TARGET_STATIC) $(TARGET_DYNAMIC) ../lib/libmyutils.a ../lib/libmyutils.so
