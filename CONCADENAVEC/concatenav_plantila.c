#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

/* ---------------------------------------------------------- */
/* Prototipos                                                 */
/* ---------------------------------------------------------- */
float *ConcatenaVectores (float *v1, int n1, float *v2, int n2);
float *LeerVector (int n);
void PresentaVector (float *v, int n);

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
	float *vector1 = NULL, *vector2 = NULL;
	int dim1, dim2;
	
	float *vectorc = NULL;
	int dimc;    

	do { printf("\nIntroduzca la longitud del primer vector: ");
		 scanf("%d", &dim1);
		 if (dim1 <= 0)
			printf("\nLa dimensi�n debe de ser positiva\n");
	} while (dim1 <= 0);
   
	printf("\nIntroduzca los elementos (float) del primer vector: \n");   

   **** COMPLETAR LLAMADO A LeerVector ****
   **** Verificar que se ha podido reservar la memoria solicitada ****

   
	do { printf("\nIntroduzca la longitud del segundo vector: ");
		 scanf("%d", &dim2);
		 if (dim2 <= 0)
			printf("\nLa dimensi�n debe de ser positiva\n");
	} while (dim2 <= 0);

	printf("\nIntroduzca los elementos (float) del segundo vector: \n");      

   **** COMPLETAR LLAMADO A LeerVector ****
   **** Verificar que se ha podido reservar la memoria solicitada ****

   
   **** COMPLETAR LLAMANDO A ConcatenaVectores ****
   **** Verificar que se ha podido reservar la memoria solicitada ****
    
	dimc = dim1 + dim2;

	printf("Vectores iniciales:\n");
	printf("Primer vector:\n");
	PresentaVector (vector1, dim1);
	printf("Segundo vector:\n");
	PresentaVector (vector2, dim2);
   
	printf("Vector concatenado:\n");
	PresentaVector (vectorc, dimc);


   **** COMPLETAR **** 
   **** LIBERAR MEMORIA DE TODOS LOS VECTORES CREADOS EN MEMORIA DINAMICA ****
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
float *LeerVector (int dim) {
/* ---------------------------------------------------------- */
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
}

/* ----------------------------------------------------------------- */
float *ConcatenaVectores (float *v1, int n1, float *v2, int n2) {
/* ----------------------------------------------------------------- */
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
}

/* ---------------------------------------------------------- */
void PresentaVector (float *v, int n) {
/* ---------------------------------------------------------- */
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
   **** COMPLETAR **** 
}

