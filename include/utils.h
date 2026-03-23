#ifndef UTILS_H
#define UTILS_H

#include "globals.h"

bool Buscar(const char matriz[][TAM], const char * cad);

void MostrarMatriz(const char matriz[][TAM]);

void Generar(std::istream& flujo, char matriz[][TAM]);

#endif
