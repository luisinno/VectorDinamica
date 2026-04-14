
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct VectorFloat {
	float *v;
	size_t n;
} VectorFloat;

/* ---------------------------------------------------------- */
/* Prototipos                                                 */
/* ---------------------------------------------------------- */
VectorFloat ConcatenaVectores (VectorFloat, VectorFloat);
void PresentaVector (VectorFloat);
VectorFloat LeerVector (int);
void LiberaVector (VectorFloat *);

int ModuloPrincipal (void);
void Presentacion (void);

/* ---------------------------------------------------------- */
int main (void) {
/* ---------------------------------------------------------- */
	char respuesta;
  
	Presentacion();
	do { 
		printf("\n");
		ModuloPrincipal();
		printf("\n");
		do 	{ 
			printf("�Otra ejecuci�n (S/N)?: ");
			fflush(stdin); /* Limpia el buffer de teclado */
			respuesta = toupper(getchar());
		} while (respuesta != 'S' && respuesta != 'N');

	} while (respuesta != 'N');
     
	printf("\n");
	return 0;
     
} /* Fin del main */


/* ---------------------------------------------------------- */
int ModuloPrincipal (void) {
/* ---------------------------------------------------------- */   	
	VectorFloat vector1 = {.v=NULL, .n=0};  // Inicializaci�n designada
	VectorFloat vector2 = {.v=NULL, .n=0};
	VectorFloat vectorc = {.v=NULL, .n=0};   
	int dim1, dim2;

	do {
		printf("\nIntroduzca la longitud del primer vector: ");
		scanf("%d", &dim1);
		if (dim1 <= 0)
			printf("\nLa dimensi�n debe de ser positiva\n");
	} while (dim1 <= 0);
   
	printf("\nIntroduzca los elementos (float) del primer vector: \n");   

   **** COMPLETAR LLAMADO A LeerVector ****
   **** Verificar que se ha podido reservar la memoria solicitada ****
	
   
	do {
		printf("\nIntroduzca la longitud del segundo vector: ");
		scanf("%d", &dim2);
		if (dim2 <= 0)
			printf("\nLa dimensi�n debe de ser positiva\n");
	} while (dim2 <= 0);

	printf("\nIntroduzca los elementos (float) del segundo vector: \n");      

   **** COMPLETAR LLAMADO A LeerVector ****
   **** Verificar que se ha podido reservar la memoria solicitada ****

   
   **** COMPLETAR LLAMANDO A ConcatenaVectores ****
   **** Verificar que se ha podido reservar la memoria solicitada ****
    

	printf("Vectores iniciales:\n");
	printf("Primer vector:\n");
	PresentaVector (vector1);
	printf("Segundo vector:\n");
	PresentaVector (vector2);
   
	printf("Vector concatenado:\n");
	PresentaVector (vectorc);

   **** COMPLETAR ****
   **** COMPLETAR **** 
   **** COMPLETAR LLAMADO A LiberaVector
   **** LIBERAR MEMORIA DE TODOS LOS VECTORES CREADOS EN MEMORIA DINAMICA ****
   **** COMPLETAR **** 
   **** COMPLETAR ****    
   
}

/* ---------------------------------------------------------- */
void Presentacion (void) {
/* ---------------------------------------------------------- */
	puts("CONCATENACION DE VECTORES");
	puts("=========================");
	puts("");
	puts("El programa solicita dos vectores por pantalla y presenta el vector ");
	puts("concatenado de ambos.                                               ");
	puts("");
}

/* ---------------------------------------------------------- */
VectorFloat LeerVector (int dim) {
/* ---------------------------------------------------------- */
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR ****
}

/* ---------------------------------------------------------- */
void LiberaVector (VectorFloat *v) {
/* ---------------------------------------------------------- */
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR ****
}

/* ---------------------------------------------------------- */
VectorFloat ConcatenaVectores (VectorFloat v1, VectorFloat v2) {
/* ---------------------------------------------------------- */
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR ****
}

/* ---------------------------------------------------------- */
void PresentaVector (VectorFloat vector) {
/* ---------------------------------------------------------- */
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
}