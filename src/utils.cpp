#include <iostream>

#include "utils.h" 
#include "utils_busqueda.h"

bool Buscar(const char matriz[][TAM], const char * cad){
  //Busca la cadena de distintas formas por el mapa de busqueda
  bool encontrado = Busqueda(matriz, cad);
   
  if (!encontrado){
    encontrado = Busqueda(matriz, cad, true);
  }
  
  if (!encontrado){
    encontrado = Busqueda_Diagonal(matriz, cad);
  }
  
  if (!encontrado){
    encontrado = Busqueda_Diagonal(matriz, cad, true);
  }  

  return encontrado;
}


void MostrarMatriz(const char matriz[][TAM]){
  //Mostramos la matriz
  std::cout << "Matriz: " << std::endl;
  
  for (std::size_t i = 0; i < TAM; i++){
    for (std::size_t j = 0; j < TAM; j++){
      std::cout << matriz[i][j];
    }
      std::cout << std::endl;
  }

}


void Generar(std::istream& flujo, char matriz[][TAM]){

  //Reads with cstring sopa.txt, where we will search
  for (std::size_t i = 0; i < TAM*TAM; i++){
    flujo >> *matriz;
    matriz++;
  }
  
}





