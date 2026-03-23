//Busca en sopa de letras

//Miguel Ángel Blanch Mendoza

#include <iostream>

#include "utils.h"
#include "utils_array.h"
#include "globals.h"

//HACER CLASE PARA FACILITAR EL PASE DE PARAMETROS EN LA BUSQUEDA

int main(int argc, char * argcv[]) { 

  char busqueda[TAM][TAM];
  Generar(std::cin, busqueda);
  MostrarMatriz(busqueda);
  std::cout << std::endl;
  
  //Checks number of arguments. 
  if (argc != 2){
    std::cout << "Inserte la cadena de texto que desea buscar. " << std::endl;
    std::exit(EXIT_FAILURE);
  }
  
  //Generates cadena
  const char *cadena = argcv[1];
  
  
  //Comprobamos que entre dentro del tamaño del mapa
  if (Leer_Cadena(cadena) > TAM){
    std::cout << "Palabra muy grande. No esta en el mapa. " << std::endl;
    std::exit(EXIT_SUCCESS);
  }

  /*---ALGORITMO DE BUSQUEDA---*/

  //Generamos la busqueda 
  bool encontrado = Buscar(busqueda, cadena);
 
  //Si no se ha encontrado hasta ahora
  if (!encontrado){
    //Invertimos la cadena para buscarla en caso de que no esté
    char cad_invertida[Leer_Cadena(cadena)];  
    Invertir_Cadena(cad_invertida, cadena);
      
    //Buscamos con cadena invertida
    encontrado = Buscar(busqueda, cad_invertida);
  }
  
  
  //Mostramos resultado
  ToString(encontrado);
  
  return 0;
} 
