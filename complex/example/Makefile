#
# Makefile to build test icomplex
#
# Macro to perform cleanup
#
define cleanup
	mv prog bin
	rm *.o
endef
#
vpath %.h ../include
CC := gcc
FLAGS := -I ../include
CCF := -L../lib -licomplex
PROG := prog
OBJ := test_icomplex.o 
$(PROG): $(OBJ)
	$(CC) $(CCF) $^ -O2 -s -DNDEBUG -o $@ && $(cleanup)
test_icomplex.o: test_icomplex.c complex.h
	$(CC) $(FLAGS) -c $<

