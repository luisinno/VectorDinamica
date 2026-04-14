//MAIN DINAMICO
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "vectoraux.h"
#include "vectordinamica.h"

int main(void) {
	int *vx = NULL; // vector dinámico (puntero a tipo base, numero de elementos(definición variable dimensión)):   UN VECTOR DINAMICO NO TIENE DIMENSIÓN MÁXIMA
	int dim;

	int errNum;

    srand(time(NULL));
		   
	puts("VECTOR DINAMICO");
	puts("===============");
	
	do {
	    printf("Introduzca la dimension del vector: ");
	    scanf("%d", &dim);
    } while (dim <= 0);
	
// -------------------------------------
    // vx = (int *) calloc(dim, sizeof(int));
	vx = creaVectorInt(dim); // RESERVA DE MEMORIA EXACTA NECESARIA
	if (vx == NULL) {		// VALIDACIÓN QUE SE HA HECHO LA RESERVA (si lo que me devuelve vx (o es valor o nulo) es NULL, el programa termina)
		printf("\nError al crear vector dinamico\n");
		return -1;
	}
// -------------------------------------

	printf("Carga valores aleatorios\n");
	errNum = cargarValoresAleatorios(vx, dim, 125, 850);
	if (!errNum) { // se trata el vector hasta su dimensión
	    printf("\nValores del vector:\n");
		mostrarValores(vx, dim);
    }
	
	printf("\n\n");
	printf("Carga valores teclado\n");
    printf("Por favor, introduzca los valores del vector\n");
	errNum = cargarValoresTeclado(vx, dim);
	if (!errNum) {		// se trata el vector hasta su dimensión
	    printf("\nValores del vector:\n");
		mostrarValores(vx, dim);
    }
	  
// ------------------------------------- TODO PROGRAMA QUE UTILIZA MEMORIA DINÁMICA DEBE LIBERARLA ANTES DE QUE EL PROGRAMA FINALICE
    // free(vx);
 	liberaVectorInt(vx);
    vx = NULL;
// -------------------------------------

	return 0;
}
	