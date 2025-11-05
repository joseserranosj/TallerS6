int menu();
int ingresodedatos(char nombreproducto[10][50],float precioproducto[10], int respuesta, int contadornp);
float Calculartotal(float precioproducto[10],int contadornp);
void Mostrarmaxmin(float precioproducto[10],char nombreproducto[10][50], int contadornp);
float Promedioproductos(float precioproducto[10],int contadornp);
int BuscarProducto(char nombreproducto[10][50], float precioproducto[10], int contadornp, char productoBuscar[50]);