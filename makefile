#VARIABLES
HOME = .
OBJ = $(HOME)/obj
BIN = $(HOME)/bin
SRC = $(HOME)/src
INCLUDE = $(HOME)/include
LIB = $(HOME)/lib

CXX = g++
CFLAGS = -std=c++11 -Wall

all : $(BIN)/program

$(BIN)/program : $(OBJ)/main.o $(LIB)/libUtils.a 
	$(CXX) $(OBJ)/main.o -L./lib/ -lUtils -o $@

$(OBJ)/main.o : $(SRC)/main.cpp $(INCLUDE)/globals.h
	$(CXX) -c $(CFLAGS) $< -I$(INCLUDE) -o $@

#Ficheros objeto de la biblioteca
$(OBJ)/utils.o : $(SRC)/utils.cpp $(INCLUDE)/utils.h $(INCLUDE)/globals.h 
	$(CXX) -c $(CFLAGS) $< -I$(INCLUDE) -o $@
	
$(OBJ)/utils_array.o : $(SRC)/utils_array.cpp $(INCLUDE)/utils_array.h $(INCLUDE)/globals.h
	$(CXX) -c $(CFLAGS) $< -I$(INCLUDE) -o $@

$(OBJ)/utils_busqueda.o : $(SRC)/utils_busqueda.cpp $(INCLUDE)/utils_busqueda.h $(INCLUDE)/globals.h
	$(CXX) -c $(CFLAGS) $< -I$(INCLUDE) -o $@

$(LIB)/libUtils.a : $(OBJ)/utils.o $(OBJ)/utils_array.o $(OBJ)/utils_busqueda.o
	ar rvs $@ $(OBJ)/utils.o $(OBJ)/utils_array.o $(OBJ)/utils_busqueda.o
	
clean :
	@Eliminando todos los ficheros objeto
	-rm $(OBJ)/*.o

mr.popper:
	-rm $(OBJ)/*.o
	-rm $(LIB)/*.a
	-rm $(BIN)/*
