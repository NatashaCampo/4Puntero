#include <stdio.h>
int main(){
    int valor=0;
printf("Ingrese un valor: ");
scanf("%d",&valor);

//PUNTEROS
int *p=&valor;
int **q=&p;

printf("El valor es: %d\n",*p);
printf("La memoria es: %p\n",p);
printf("El valor es: %d\n",**q);
printf("La memoria es: %p\n",q);
return 0;
}