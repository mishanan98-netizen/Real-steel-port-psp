
TARGET = EBOOT
OBJS = main.o

PSP_FW_VERSION = 660

CFLAGS = -O2 -G0 -Wall
CXXFLAGS = $(CFLAGS)

LIBS = -lpspgu -lpspgum -lpspdisplay -lpspge

EXTRA_TARGETS = EBOOT.PBP
PSP_EBOOT_TITLE = Real Steel PSP

PSPSDK = $(shell psp-config --pspsdk-path)

include $(PSPSDK)/lib/build.mak
