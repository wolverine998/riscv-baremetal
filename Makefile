TARGET = sbi.elf
CC = clang
LD = ld.lld

SRC_DIR = src
INC_DIR = include
BUILD_DIR = build

SRCS := $(shell find $(SRC_DIR) -name '*.c' -o -name '*.S')
OBJS := $(SRCS:%=$(BUILD_DIR)/%.o)

CFLAGS = --target=riscv64-none-elf -march=rv64gc_zihintpause \
				 -I$(INC_DIR) -I$(SRC_DIR) -mcmodel=medany -ffreestanding -nostdlib -g

all: $(TARGET)

$(TARGET): $(OBJS)
	# 2. Link the monitor objects and pull in the raw kernel binary blob
	$(LD) -T linker.ld $(OBJS) -o $(TARGET)

$(BUILD_DIR)/%.o: %
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(BUILD_DIR) $(TARGET)
