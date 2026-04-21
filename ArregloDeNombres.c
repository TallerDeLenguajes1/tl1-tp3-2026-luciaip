#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void MostrarPersonas(char * vector[]){
    int i;
    for (i=0; i<5; i++){
        printf("%s  ", vector[i]);
    }
}

void BuscarNombre (int i, char * vector []){ // por que se envia el vector como puntero?
    if (i>=0 && i<=5){
        printf ("%s",vector[i]);
    }
    else {
        printf ("No es posible encontrarlo");
    }
    
}
int main (){
    char * V[5];
    char buff [120];
    int i, indice;
    for (i=0;i<5; i++){
        printf ("Ingrese su nombre: ");
        scanf("%s", &buff);
        int longitud= strlen(buff);
        V[i]= (char *) malloc(sizeof(char)*longitud + 1);
        strcpy(V[i],buff);
    }
    MostrarPersonas(V);
    printf ("\n Ingrese el indice del arreglo: ");
    scanf("%d", &indice);
    BuscarNombre (indice, V);
    
}
