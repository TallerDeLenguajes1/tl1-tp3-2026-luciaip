#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

char *TiposProductos[]={"Galletas","Snack","Cigarrillos","Caramelos","Bebidas"};
struct Producto {
 int ProductoID; //Numerado en ciclo iterativo
 int Cantidad; // entre 1 y 10
 char *TipoProducto; // Algún valor del arreglo TiposProductos
 float PrecioUnitario; // entre 10 - 100
}typedef Producto;
struct Cliente {
int ClienteID; // Numerado en el ciclo iterativo
char *NombreCliente; // Ingresado por usuario
int CantidadProductosAPedir; // (aleatorio entre 1 y 5)
struct Producto *Productos; //El tamaño de este arreglo depende de la variable
 // “CantidadProductosAPedir”
} typedef Cliente;

float costo_total (int cantidad, float precio ){
    int costo;
    costo = cantidad * precio;
    return costo;
}
int main(){
    int cantidad,i,ID,j, prodID, tipo, costo;
    char buff [120];
    ID=1;
    prodID=1;
    srand(time(NULL));
    Cliente *clientes;
    printf ("Ingrese la cantidad de clientes: ");
    scanf ("%d", &cantidad);
    while (cantidad>5){
        printf("\nError. El maximo de clientes es 5, vuelva a ingresar la cantidad: ");
        scanf ("%d", &cantidad);
    }
    clientes = (Cliente *) malloc (sizeof(Cliente) * cantidad);
    for (i=0; i<cantidad; i++){
        clientes[i].ClienteID=ID;
        ID++;
        printf ("\nIngrese el nombre del cliente: ");
        scanf("%s", &buff);
        clientes[i].NombreCliente = (char *) malloc (sizeof(char) * strlen(buff) );
        strcpy (clientes[i].NombreCliente, buff); // ambas son direcciones 
        clientes[i].CantidadProductosAPedir = 1 + rand()% 5;
        clientes[i].Productos = (Producto *) malloc (sizeof(Producto) * clientes[i].CantidadProductosAPedir);
        printf ("\nID Cliente: %d", clientes[i].ClienteID);
        printf ("\nNombre Cliente: %s", clientes[i].NombreCliente);
        printf ("\nCantidad de productos del Cliente: %d", clientes[i].CantidadProductosAPedir);
        for (j=0; j < clientes[i].CantidadProductosAPedir ; j++){
            clientes[i].Productos[j].ProductoID= prodID;
            prodID ++;
            tipo= rand() % 5;
            clientes[i].Productos[j].TipoProducto = TiposProductos [tipo];
            clientes[i].Productos[j].PrecioUnitario= 100 + rand()% 901;
            clientes[i].Productos[j].Cantidad = 1 + rand()%10;
            costo=costo_total(clientes[i].Productos[j].Cantidad, clientes[i].Productos[j].PrecioUnitario);
            printf ("\nID producto: %d", clientes[i].Productos[j].ProductoID);
            printf ("\nTipo producto: %s", clientes[i].Productos[j].TipoProducto);
            printf ("\nPrecio unitario producto: %.2f", clientes[i].Productos[j].PrecioUnitario);
            printf ("\nCantidad de productos: %d", clientes[i].Productos[j].Cantidad);
            printf ("\nCosto total producto: %d", costo);
        }

    }


    for (i = 0; i < cantidad; i++){
    free(clientes[i].NombreCliente);
    free(clientes[i].Productos);
    }
    free(clientes);
}