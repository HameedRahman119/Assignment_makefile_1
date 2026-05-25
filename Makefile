CC = gcc

DEBUG_FLAGS = -g
RELEASE_FLAGS = -O2

CFLAGS = -Iinclude -MMD -MP

SRC = $(wildcard src/*.c)

OBJ = $(patsubst src/%.c,build/%.o,$(SRC))

ADD_OBJ = build/add_main.o build/add_student.o build/common.o build/file_ops.o

SEARCH_OBJ = build/search_main.o build/search_student.o build/common.o build/file_ops.o

DISPLAY_OBJ = build/display_main.o build/display_student.o build/common.o build/file_ops.o

TARGETS = bin/add_student bin/search_student bin/display_student

.PHONY: all clean debug release run

all: release

debug: CFLAGS += $(DEBUG_FLAGS)
debug: $(TARGETS)

release: CFLAGS += $(RELEASE_FLAGS)
release: $(TARGETS)

bin/add_student: $(ADD_OBJ)
	$(CC) $(ADD_OBJ) -o $@

bin/search_student: $(SEARCH_OBJ)
	$(CC) $(SEARCH_OBJ) -o $@

bin/display_student: $(DISPLAY_OBJ)
	$(CC) $(DISPLAY_OBJ) -o $@

build/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

build/%.o: apps/%.c
	$(CC) $(CFLAGS) -c $< -o $@

run:
	./bin/display_student

clean:
	rm -rf build/*.o build/*.d bin/* students.txt

-include build/*.d
