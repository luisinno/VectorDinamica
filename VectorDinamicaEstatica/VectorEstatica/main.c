//ESTATICO: MAIN

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "vectoraux.h"

#define N 100 //cte dimension máxima

int main(void) {
	int vx[N] = {0}; // definicion vector estatico
	int dim;
	int errNum;
    
    srand(time(NULL));
	puts("VECTOR ESTATICO");
	puts("===============");
	
	do {
	    printf("Introduzca la dimension del vector (max %d): ", N); //meto N dentro del rótulo
	    scanf("%d", &dim);
    } while (dim > N || dim <=0);
		



	printf("Carga valores aleatorios\n");
	errNum = cargarValoresAleatorios(vx, dim, 10, 100);  // 10 minimo, 100 maximo
	if (!errNum) { // compruebo que no de error SE TRATA EL VECTOR HASTA SU DIMENSIÓN EFECTIVA
	    printf("\nValores del vector:\n");
		mostrarValores(vx, dim); //SE TRATA EL VECTOR HASTA SU DIMENSIÓN EFECTIVA
    }
	
	printf("\n\n");
	printf("Carga valores teclado\n");
    printf("Por favor, introduzca los valores del vector\n");
	errNum = cargarValoresTeclado(vx, dim);
	if (!errNum) { // si el error es 0, se verifica: // SE TRATA EL VECTOR HASTA SU DIMENSIÓN EFECTIVA
	    printf("\nValores del vector:\n");
		mostrarValores(vx, dim); // SE TRATA EL VECTOR HASTA SU DIMENSIÓN EFECTIVA
    }
	  
	return 0;
}