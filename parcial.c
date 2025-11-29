#include <stdio.h>
#include <stdbool.h>
#include <assert.h>

#define N 5

/* Programar la función int prod_menores(int tam, int a[], int n); que dado un arreglo a[] 
de tamaño tam y un entero n mayor a 0,  devuelve el producto de los elementos del arreglo que son 
menores o iguales a n. Verificar con assert que n sea mayor estricto que 0.  */

int prod_menores(int a[], int n){
    assert(n >= 0);
    int i = 0;
    int prod = 1;
    bool hay_menores = false;
    while (i < N){
        if (a[i] <= n){
            prod = prod * a[i];
            hay_menores = true;
        }
        ++i;
    }
    if (hay_menores){
        return prod;
    } else{
        return 0;
    }

}

/*Escribir un programa que solicite el ingreso de un arreglo de enteros y un valor n mayor a 0, e imprima 
por pantalla el producto de todos los elementos del arreglo que son menores o iguales a n. Para ello se 
debe utilizar la función definida en el punto anterior. El programa debe: 
● Definir a N como una constante. 
● En la función main debe realizar lo siguiente: 
○ Declarar un arreglo de longitud N. 
○ Solicitar al usuario que ingrese los elementos del arreglo. 
○ Pedir al usuario que ingrese un valor n mayor a 0. 
○ Llamar a la función prod_menores para calcular el el producto de todos los elementos 
del arreglo que son menores o iguales a n. 
○ Imprimir el resultado.*/



void pedir_arreglo(int a[]){
    int i = 0;
    while (i < N){
        printf("Agregar elemento en la pos: %d\n", i);
        scanf("%d", &a[i]);
        i++;
    }
}

int main(){
    int a[N];
    int n;
    int res;
    pedir_arreglo(a);
    printf("DAR N: \n");
    scanf("%d", &n);
    res = prod_menores(a, n);
    printf("Tu prod. es %d", res);

    return 0;
}