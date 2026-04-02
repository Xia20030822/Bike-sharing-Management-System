#
# Makefile
#
#Ubuntu上面交叉编译得到ARM平台版本
TARGET_ARCH ?= sdl        #默认是sdl版本
#arm平台版本                                #make TARGET_ARCH=arm    
ifeq ($(TARGET_ARCH),arm)    
CC             =  arm-linux-gcc
CFLAGS             = -D LV_USE_LINUX_FBDEV=1 -D LV_USE_SDL=0 -D LV_USE_LINUX_DRM=0
LDFLAGS         ?= -lm 
BUILD_DIR         = ./build_arm
else
#Ubuntu上面编译得到SDL（模拟器）平台版本    #make
CC             =  gcc
CFLAGS             = -D LV_USE_LINUX_FBDEV=0 -D LV_USE_SDL=1 -D LV_USE_LINUX_DRM=0
LDFLAGS         ?= -lm -lSDL2  
BUILD_DIR         = ./build
endif

LVGL_DIR_NAME     ?= lvgl
LVGL_DIR         ?= .

CFLAGS             += -O3 -g0 -I$(LVGL_DIR)/ 

BIN             = main

BUILD_OBJ_DIR     = $(BUILD_DIR)/obj
BUILD_BIN_DIR     = $(BUILD_DIR)/bin

prefix             ?= /usr
bindir             ?= $(prefix)/bin

#Collect the files to compile
MAINSRC          = ./main.c

include $(LVGL_DIR)/lvgl/lvgl.mk

CSRCS             +=$(LVGL_DIR)/mouse_cursor_icon.c 
CSRCS += $(wildcard ui/*.c ui/screens/*.c ui/fonts/*.c ui/images/*.c img/*.c)

OBJEXT             ?= .o

AOBJS             = $(ASRCS:.S=$(OBJEXT))
COBJS             = $(CSRCS:.c=$(OBJEXT))

MAINOBJ         = $(MAINSRC:.c=$(OBJEXT))

SRCS             = $(ASRCS) $(CSRCS) $(MAINSRC)
OBJS             = $(AOBJS) $(COBJS) $(MAINOBJ)
TARGET             = $(addprefix $(BUILD_OBJ_DIR)/, $(patsubst ./%, %, $(OBJS)))

## MAINOBJ -> OBJFILES



all: default

$(BUILD_OBJ_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	@$(CC)  $(CFLAGS) -c $< -o $@
	@echo "CC $<"

$(BUILD_OBJ_DIR)/%.o: %.S
	@mkdir -p $(dir $@)
	@$(CC)  $(CFLAGS) -c $< -o $@
	@echo "CC $<"	
	
default: $(TARGET)
	@mkdir -p $(dir $(BUILD_BIN_DIR)/)
	$(CC) -o $(BUILD_BIN_DIR)/$(BIN) $(TARGET) $(LDFLAGS)

clean: 
	rm -rf $(BUILD_DIR)

install:
	install -d $(DESTDIR)$(bindir)
	install $(BUILD_BIN_DIR)/$(BIN) $(DESTDIR)$(bindir)

uninstall:
	$(RM) -r $(addprefix $(DESTDIR)$(bindir)/,$(BIN))
