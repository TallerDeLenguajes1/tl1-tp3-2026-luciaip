#include <stdio.h>
#include <stdlib.h>


void MostrarPersonas(char * vector[]){
    int i;
    for (i=0; i<5; i++){
        printf("%s  ", vector[i]);
    }
}
int main (){
    char * V[5];
    char buff [120]; 
    int i;
    for (i=0;i<5; i++){
        printf ("Ingrese su nombre: ");
        scanf("%s", &buff);
        int longitud= strlen(buff);
        V[i]= (char *) malloc(sizeof(char)*longitud);
        strcpy(V[i],buff);
    }
    MostrarPersonas(V);
    
}
