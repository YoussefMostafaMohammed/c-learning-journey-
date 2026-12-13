CC=gcc
CFLAGS = -Wall -Wextra -MMD
LDFLAGS=
LDLIBS=

INC_DIRS = $(sort $(dir $(wildcard $(SRC)/*/*.h)))
CPPFLAGS = $(addprefix -I,$(INC_DIRS))

NAME=main

SRC=src
OBJ=obj
BIN=bin

LIB_SRCS= $(wildcard $(SRC)/*/*.c)
BIN_SRCS= $(wildcard $(SRC)/*.c)
ALL_SRCS= $(BIN_SRCS) $(LIB_SRCS)

DEPS=$(patsubst $(SRC)/%.c,$(OBJ)/%.d,$(ALL_SRCS))
BINS=$(patsubst $(SRC)/%.c,$(BIN)/%,$(BIN_SRCS))

BIN_OBJS=$(patsubst $(SRC)/%.c,$(OBJ)/%.o,$(BIN_SRCS))
LIB_OBJS=$(patsubst $(SRC)/%.c,$(OBJ)/%.o,$(LIB_SRCS))

all: $(BINS)

$(BIN)/%: $(OBJ)/%.o $(LIB_OBJS)
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -o $@

$(OBJ)/%.o: $(SRC)/%.c
	@mkdir -p $(@D)
	$(CC) $(CPPFLAGS) $(CFLAGS) $< -c -o $@

run: $(BIN)/$(NAME)
	@./$<

watch:
	@find * -type f | entr -c make run

clean:
	@rm -rf $(OBJ) $(BIN)

.PHONY: all run watch clean

-include $(DEPS)

