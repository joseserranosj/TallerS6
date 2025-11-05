#include <stdio.h>
#include <string.h>
#include"funciones.h"
int menu(){
    int opciones;
    printf("---------------------------BIENVENIDO-----------------------------------\n");
    printf("1.ingresar los datos del producto\n"); // hecho
    printf("2. calcular el precio total del inventario\n");//hecho
    printf("3. encontrar el producto mas caro y el mas barato\n");//hecho
    printf("4. calcular el precio promedio de todos los productos\n");//hecho
    printf("5. buscar un producto por su nombre y mostrar su precio\n");
    printf("Seleccione una opcion:\n");
    scanf("%d", &opciones);
    fflush(stdin);
    return opciones;
}
//FUNCION 2
int ingresodedatos(char nombreproducto[10][50],float precioproducto[10], int respuesta, int contadornp){
    printf("Ingrese el nombre del producto %d: \n",contadornp);
    fgets (nombreproducto[contadornp],50,stdin);
    int len=strlen(nombreproducto[contadornp])-1;
    nombreproducto[contadornp][len]='\0';
    printf("Ingrese el precio del producto %d: \n",contadornp);
    scanf("%f",&precioproducto[contadornp]);
    //VALIDACION 1
    while(precioproducto[contadornp]<=0){
        printf("Ingrese un valor valido:\n");
        scanf("%f",&precioproducto[contadornp]);
    }
    return contadornp;
}
//FUNCION 3
float Calculartotal(float precioproducto[10],int contadornp){
    float total=0;
    for (int i = 0; i < contadornp; i++)
    {
       total+=precioproducto[i];
    }
     
   return total;
}

//FUNCION 4 
void Mostrarmaxmin(float precioproducto[10],char nombreproducto[10][50], int contadornp){
    float Maxcaro = precioproducto[0], Minbarato = precioproducto[0];
    int caro=0, barato=0;
    for (int i = 1; i < contadornp; i++){
        if (precioproducto[i] > Maxcaro){
            Maxcaro = precioproducto[i];
            caro = i;
        }
        if (precioproducto[i] < Minbarato){
            Minbarato = precioproducto[i];
            barato = i;
        }   
    }
    
    printf("El producto más caro es: %s con un precio de %.2f\n",nombreproducto[caro],Maxcaro);
    printf("El producto más barato es: %s con un precio de %.2f\n", nombreproducto[barato], Minbarato);
}

//FUNCION 5
float Promedioproductos(float precioproducto[10],int contadornp){
    float promedio;
    promedio=Calculartotal(precioproducto,contadornp);
    return promedio/contadornp;
}

//FUNCION 6
int BuscarProducto(char nombreproducto[10][50], float precioproducto[10], int contadornp, char productoBuscar[50]) {
    for (int i = 0; i < contadornp; i++) {
        int j = 0;
        // Comparamos carácter por carácter
        while (nombreproducto[i][j] == productoBuscar[j] && nombreproducto[i][j] != '\0' && productoBuscar[j] != '\0') {
            j++;
        }
        // Si ambas cadenas son iguales (llegamos al final de ambas)
        if (nombreproducto[i][j] == '\0' && productoBuscar[j] == '\0') {
            printf("El producto %s tiene un precio de %.2f\n", nombreproducto[i], precioproducto[i]);
            return 0;  // Producto encontrado
        }
    }
    return -1;  // Producto no encontrado
}
