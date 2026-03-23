#ifndef UTILS_BUSQUEDA_H
#define UTILS_BUSQUEDA_H

#include "globals.h"

bool Busqueda(const char matriz[][TAM], const char * cad, const bool es_vertical=false);
bool Busqueda_Diagonal(const char matriz[][TAM], const char * cad, bool invertido=false);

#endif
