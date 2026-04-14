#include <stdio.h>
#include <stdlib.h>

#include "vectoraux.h"



// FUNCIONES A COMPLETAR 


int cargarValoresAleatorios(int *vector, int tam, int rangoInf, int rangoSup) {
// Validar puntero vector. Si NULL devolver -1
// Validar tam. Si <= 0 devolver -2
// Validar rangoInf inferior a rangoSup. En caso contrario devolver -3
// Si la funcion termina correctamente devolver 0

// carga vector con valores entre rangoInf, rangoSup


 int i;

    if (vector == NULL) {
        return -1;
    }
    
    if (tam <= 0) {
        return -2;
    }
    
    if (rangoInf >= rangoSup) {
        return -3;
    }

    for (i = 0; i < tam; i++) 
        vector [i] = rand()%(rangoSup - rangoInf + 1) + rangoInf;
        
    return 0;


}

int cargarValoresTeclado(int *vector, int tam) {
// Validar puntero vector. Si NULL devolver -1
// Validar tam. Si <= 0 devolver -2
// Si la funcion termina correctamente devolver 0

// carga vector con valores entre

 int i;

    if (vector == NULL) {
        return -1;
    }
    
    if (tam <= 0) {
        return -2;
    }

    for (i = 0; i < tam; i++) {
        printf("vector[%d] = ",i+1);
        scanf("%d", &vector[i]);       // scanf("%d", vector+i);
    }
  
    return 0;


//for i     printf scanf






}

int mostrarValores(int *vector, int tam) {
// Validar puntero vector. Si NULL devolver -1
// Validar tam. Si <= 0 devolver -2
// Si la funcion termina correctamente devolver 0

// carga vector con valores entre


int i;
    
    if (vector == NULL) {
        return -1;
    }

    if (tam <= 0) {
        return -2;
    }
    
    for (i = 0; i < tam; i++) {
        printf("%5d",vector[i]);
    }
       
    return 0;



}




