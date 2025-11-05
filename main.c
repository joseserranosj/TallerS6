#include <stdio.h>
#include <string.h>
#include"funciones.h"

int main (int argc, char *argv[]) {
    int opciones;
    char productoBuscar[50];
    char nombreproducto[10][50];
    float precioproducto[10],total=0,promedio;
    int respuesta = 1;  
    int contadornp = 0;
    while (respuesta==1){
        //menu
        opciones=menu();
        switch (opciones)
        {
        case 1:
            if(contadornp>10){
                printf("Ya ingreso el maximo de los productos\n");
                break;
            }
            else{
                contadornp=ingresodedatos(nombreproducto, precioproducto, respuesta, contadornp);
                contadornp++;
                break;
            }
          
        case 2:
            if (contadornp==0){
                printf("primero tiene que ingresar un valor en la opcion 1\n");
                break;
            }
            else{
                total=Calculartotal(precioproducto,contadornp);
                printf("El total del inventario es: %.2f\n",total);
            }
           break;
        case 3:
            if (contadornp==0){
                printf("primero tiene que ingresar un valor en la opcion 1\n");
                break;
            }
            else{
                Mostrarmaxmin(precioproducto,nombreproducto,contadornp);
            }
            break;
        case 4:
            if (contadornp==0){
                printf("primero tiene que ingresar un valor en la opcion 1\n");
                break;
            }
            else{
                promedio=Promedioproductos(precioproducto,contadornp);
                printf("El promedio total de los productos es:%.2f\n",promedio);
            }
            break;
        case 5:
            if (contadornp==0){
                    printf("primero tiene que ingresar un valor en la opcion 1\n");
                break;
            }
            else{
                printf("Ingrese el producto que desea buscar: \n");
                fflush(stdin);
                fgets (productoBuscar,50,stdin);
                int len=strlen(productoBuscar)-1;
                productoBuscar[len]='\0';
                BuscarProducto(nombreproducto,precioproducto,contadornp,productoBuscar);
            }
            
            break;
        
        default:
            printf("Opcion invalida\n");
            break;
        }
        printf("Desea continuar 1. Si / 2. No:\n");
        scanf("%d",&respuesta);
       
    }
    
    
}

