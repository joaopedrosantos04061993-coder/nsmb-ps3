TARGET  := NSMBW-PS3-TEST
TITLE   := NSMBW PS3 Test Homebrew
APPID   := NMWT00001
OFILES := source/main.o
CFLAGS  := -I$(PS3DEV)/ppu/include -std=gnu99 -Wall -O2

include $(PSL1GHT)/ppu_rules

pkg: $(TARGET).pkg

clean:
rm -rf $(TARGET)*.pkg $(TARGET)*.self $(TARGET)*.elf $(OFILES) build
