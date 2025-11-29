#include <stdio.h>
#include <stdbool.h>

// esto es un comentario
// Ejercicios del 1 al 9

void lab1(){
    int x;
    int y;
    int z;
    printf("Entre 3 numeros enteros: ");
    scanf("%d %d %d", &x, &y, &z);

   printf("X + Y + Z + 1 = %d\n", x + y + z + 1);
   printf("operacion 1 = %d\n", z * z + y * 45 - 15 * x);
   printf("operacion 2 = %d\n", y - 2 == (x * 3 + 1) % 5);
   printf("operacion 3 = %d\n",y / 2 * x);
   printf ("Operacion 4 = %d\n", y < x * z);
}

void lab2(){
    int x, y, z; 
    int b, v;
    printf("Agregar 3 numeros enteros y 2 booleanos (0 o 1): ");
    scanf("%d %d %d %d %d", &x, &y, &z, &b, &v);

    if (x % 4 == 0){
      printf("x modulo 4 = 0 -> True\n");
    } else{
        printf("x modulo 4 = 0 -> False\n");
    }

    if ((x + y == 0) && (y - x == (-1) * z)){
        printf("2da cond -> True\n");
    } else{
        printf("2da cond -> False\n");
    }

    if (!b && v){
        printf("True\n");
    } else {
        printf("False\n");
    }

}

void lab3_1(){
    int x;
    printf("Escriba un entero\n");
    scanf("%d", &x);
    x = 5;
    printf("x= %d", x);


}

void lab3_2(){
    int x, y;
    printf("Escriba 2 valores (forma: x y): "); 
    scanf("%d %d", &x, &y);
    x = x + y; 
    printf("x = %d\n", x);
    y = y + y;
    printf("y = %d\n", y);
}

void lab3_3(){
    int x, y;
    printf("Escriba 2 valores (forma: x y): "); 
    scanf("%d %d", &x, &y);
    y = y + y;
    printf("y = %d\n", y);
    x = x + y; 
    printf("x = %d\n", x);
    
}

// lab4 = No. no se puede, ya que c no tiene asignacion multiple.

void lab5_2(){
    int x, y;
    
    printf("Colocar 2 enteros (forma: x y): \n");
    scanf("%d %d", &x, &y);

    if (x >= y){
        x = 0;
    }
    else {
        x = 2;
    printf("x = %d, y = %d\n", x, y);
    }
}

void lab5_3(){
    int x, y;
    
    printf("Colocar 2 enteros (forma: x y): \n");
    scanf("%d %d", &x, &y);

    if (x >= y){
        x = 0;
    }
    else {
        x = 2;
    }
    printf("x = %d, y = %d\n", x, y);
}

void lab6(){
    int x, y, z, m;
    printf("Colocar 4 enteros (forma: x y z m): \n");
    scanf("%d %d %d %d", &x, &y, &z, &m);
    if (x < y){
        m = x;
    }
    else {
        m = y;
    }
    printf("estado 1: x=%d y=%d z=%d m=%d\n", x, y, z, m);
    if (m < z){
    }
    else {
        m = z;
    }
    printf("Estado final: x=%d y=%d z=%d m=%d", x, y, z, m);
}

void lab7_1(){
    int i;
    int indice;
    indice = 1;
    printf("Agregar un entero: \n");
    scanf("%d", &i);
    while (i != 0){
        printf("Estado %d = %d\n", indice, i);
        indice = indice + 1;
        i = i - 1;
        printf("Estado %d . 2 = %d\n", indice - 1, i);
    }
    printf("Estado %d(final): %d ", indice, i);
}

void lab7_2(){
    int i;
    int indice;
    indice = 1;
    printf("Agregar un entero: \n");
    scanf("%d", &i);
    while (i != 0){
        printf("Estado %d = %d\n", indice, i);
        indice = indice + 1;
        i = 0;
        printf("Estado %d . 2 = %d\n", indice - 1, i);
    }
    printf("Estado %d(final): %d ", indice, i);
}

void lab7_3(){
    int i;
    int indice;
    indice = 1;
    printf("Agregar un entero: \n");
    scanf("%d", &i);
    while (i < 0){
        printf("Estado %d = %d\n", indice, i);
        indice = indice + 1;
        i = i - 1;
        printf("Estado %d . 2 = %d\n", indice - 1, i);
    }
    printf("Estado %d(final): %d ", indice, i);
}

void lab8_1(){
    int x, y;
    int indice;
    indice = 0;
    printf("Agregar dos enteros: \n");
    scanf("%d %d", &x, &y);
    while (x >= y){
        indice = indice + 1;
        x = x - y;
        printf("Estado %d = x -> %d, y -> %d\n", indice, x, y);
    }
    printf("Estado %d(final): x ->%d y->%d i->%d ", indice, x, y, indice);
}

void lab8_2(){
    int x;
    int i, indice;
    bool res;
    res = true;
    i = 2;
    indice = 0;
    printf("Agregar un entero: \n");
    scanf("%d", &x);
    printf("Estado %d = x -> %d, i -> %d, res -> %d\n", indice, x, i, res);
    while (((i < x) && res)){
        i = i + 1;
        res = res && (x % i != 0);
        indice = indice + 1;
        printf("Estado %d = x -> %d, i -> %d, res -> %d\n", indice, x, i, res);
    }
    printf("Estado %d(final): x ->%d y->%d res->%d ", indice, x, i, res);
}

void lab9_1(){
    const int a[] = {2, 10, 10, -1};
    int i, s;
    int indice;
    i = 0;
    s = 0;
    printf("Estado inicial: i = 0, s = 0, a[+]= 2 , 10, 10, -1\n");
    while (i < 4){
        printf("Estado %d . 1 = i -> %d, s -> %d\n", indice, i, s);
        s = a[i];
        i = i + 1;
        printf("Estado %d . 2 = i -> %d, s -> %d\n", indice, i, s);
        indice = indice + 1;
    }
}

void lab9_2(){
    const int a[] = {12, -9, 10, -1};
    int indice;
    int i, c;
    i = 0;
    c = 0;
    indice = 0;
    while (i < 4){
        printf("Estado %d . 1 = i -> %d, c -> %d\n", indice, i, c);
        if (a[i] > 0){
            c = c + 1;
        }
        else {}
        printf("Estado %d . 2 = i -> %d, c -> %d\n", indice, i, c);
        i = i + 1;
        printf("Estado %d . 3 = i -> %d, c -> %d\n", indice, i, c);
        indice = indice + 1;
    }
}

int main(){
    lab9_2();
    return 0;
}