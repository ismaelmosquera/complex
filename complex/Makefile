#
# Makefile to build icomplex library.
#
# Macro to perform reordering and cleanup
#
define cleanup
	mv icomplex.dll lib
	rm *.o
endef
#
vpath %.h include
VPATH := src
CC := gcc
FLAGS := -I include
SLIB := icomplex.dll
OBJ := complex.o 
$(SLIB): $(OBJ)
	$(CC) $^ -shared -lm -O2 -s -DNDEBUG -o $@ && $(cleanup)
complex.o: complex.c complex.h
	$(CC) $(FLAGS) -c $<


