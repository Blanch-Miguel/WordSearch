#include <cstddef>

#include "utils_busqueda.h"
#include "utils_array.h"

bool Busqueda(const char matriz[][TAM], const char * cad, const bool es_vertical){
  bool encontrado = false;
  
  //Searches through matrix one by one
  for (std::size_t i = 0; i < TAM && !encontrado; i++){
    for (std::size_t j = 0; j < TAM && !encontrado; j++){
     
      if (!es_vertical){
      
        //Busqueda horizontal
      
        //Checks if j and cad lenght does not surpass TAM
        //Avoids reading more than one line
        if (j + Leer_Cadena(cad) <= TAM){
     
          //Takes a cstring 
          const char *cad_test = &(matriz[i][j]);
          //If both are the same, program ends
          if (Coinciden(cad, cad_test)){
            encontrado = true;
          }
          
        }
        
      }else{
        
        //Busqueda vertical
        const char *cad_test = &(matriz[i][j]);
        if (Coinciden(cad, cad_test, TAM)){
          encontrado = true;
        }
        
      }
        
    }
  }
  
  return encontrado;
}


bool Busqueda_Diagonal(const char matriz[][TAM], const char * cad, bool invertido){
  bool encontrado = false;
  
  //Guardamos estos valores que se usaran en la cadena
  const std::size_t TAM_CADENA = Leer_Cadena(cad);        

  
  //Recorremos el array
  for (std::size_t i = 0; i < TAM && !encontrado; i++){
    for (std::size_t j = 0; j < TAM && !encontrado; j++){
       
      //Si la primera posicion coincide comienza la busqueda
      if (*cad == matriz[i][j]){
        
        //Asumimos que lo hemos encontrado y buscaremos uno a uno
        encontrado = true;
        const char * pos_inicial = cad;

        //Busca no invertido
        if (!invertido){
        
          //Buscaremos, a partir de x+1,y+1, x+2,y+2... hasta tam_cadena - 1 
          //Ya hemos comprobado antes x,y 
          for (std::size_t z = 1; z < TAM_CADENA; z++){
          
            cad++;
            if (*cad != matriz[i+z][j+z]){
              encontrado = false;
              cad = pos_inicial;
            }
          
          }
          
        }else{
        
          //Probaremos x-1,y-1, x-2,y-2... hasta tam_cadena 
          for (std::size_t z = 1; z <= TAM_CADENA; z++){
          
            cad++;

            if (*cad != matriz[i+z][j-z]){
              encontrado = false;
              cad = pos_inicial;
            }
          
          }      
      
        }
      
      }
      //Repetimos por cada elemento de la cadena
  
    }
  }
  

  return encontrado;
}
