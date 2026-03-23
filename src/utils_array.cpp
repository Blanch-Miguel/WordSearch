#include <iostream>

#include "utils_array.h" 

bool Coinciden (const char * cad, const char * cad_posible, const int AVANCE){
  //Comprueba si cad y cad_posible son iguales.
  bool iguales = true;
  
  while(*cad && iguales){
    
    if (*cad != *cad_posible){ 
      iguales = false;
    }
    
    //En caso de horizontal, avanza una casilla
    //En caso de vertical, avanza TAM casillas
    cad_posible+=AVANCE;
    cad++;
  }

  return iguales;
}

void ToString(const bool encontrado) {

  if (encontrado){
    std::cout << "Se encontro el cstring. " << std::endl;
  }else{
    std::cout << "No se encontro el cstring. " << std::endl;
  } 
  
}

std::size_t Leer_Cadena(const char *cad){
  std::size_t count = 0;

  while (*cad){
    cad++;
    count++;
  }
  return count;
}


void Invertir_Cadena(char * destino, const char *cad){
  //Buscamos el extremo del array
  const char * pos_origen = cad + Leer_Cadena(cad) - 1;
  char * pos_resultado = destino;
  
  while (pos_origen >= cad){
    *pos_resultado = *pos_origen;
    
    pos_origen--;
    pos_resultado++;
  }
  
  *pos_resultado = '\0';
}
