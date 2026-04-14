#include <stdio.h>
#include <stdlib.h>
#include "vectordinamica.h"

int *creaVectorInt(int tam) {
// Validar tam. Si <= 0 devolver NULL;
// Reservar memoria din�mica para un vector de tam elementos int 
// Validar reserva. Si la reserva no se consigue, devolver NULL
   
   //RESERVAR MEMORIA PARA TAM ELEMENTOS INT


int *res; //puntero a entero

if (tam <= 0)
    return NULL;

res = (int *) calloc (tam, sizeof(int)); //(int *) es el casting, no es necesario

if (NULL == res) //res contiene NULL--->problema------->retorno NULL (se podria haber ahorrado porque res == NULL)
    return NULL;

return res;
//return res; // res ---> devuelvo el punero que quiero retornar. (return *res NO, retorna la primera celda)
}


int liberaVectorInt(int *v) {      
// Liberar la memoria reservada y apuntada por v
// No es necesario validar si el puntero est� a NULL
// Si el puntero es NULL, la llamada a free() no tiene efecto
// Devolver 0


free (v); //free* NO
return 0;

}


