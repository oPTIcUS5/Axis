# 1. Ajuste para Mac: Usamos 'clang' en lugar de 'gcc' (en Mac, gcc es solo un alias de clang)
CC = clang
CFLAGS = -Wall -Wextra -g -Iinclude

SRC_DIR = src
BUILD_DIR = build
INC_DIR = include

SRCS = $(wildcard $(SRC_DIR)/*.c)
OBJS = $(patsubst $(SRC_DIR)/%.c, $(BUILD_DIR)/%.o, $(SRCS))

# El programa final se guardará dentro de la carpeta build
TARGET = $(BUILD_DIR)/main

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

# 2. Ajuste para Mac: rm -rf elimina la carpeta entera de forma segura sin dejar rastro
clean:
	rm -rf $(BUILD_DIR)

run: all
	./$(TARGET)


# 3. Ajuste para Mac M2: En Apple Silicon no existe 'valgrind'. Usamos 'leaks' que viene nativo.
memtest: all
	leaks --atExit -- ./$(TARGET)

# 4. Ajuste para Mac M2: En Mac no se usa 'gdb', se usa 'lldb' (el depurador oficial de Apple)
debug: all
	lldb $(TARGET)

.PHONY: all clean run memtest debug
