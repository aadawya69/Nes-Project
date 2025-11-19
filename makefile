CC65_HOME = /c/Users/aadaw/cc65
CL65 = $(CC65_HOME)/bin/cl65

all:
	$(CL65) -t nes --config nes.cfg -I $(CC65_HOME)/include -o game.nes main.c $(CC65_HOME)/lib/nes.lib