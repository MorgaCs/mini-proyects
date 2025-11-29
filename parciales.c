#include <stdio.h>
#include <stdbool.h>
#include <assert.h>

#define N 5

void pedir_arreglo(char a[]){
    int i = 0;
    while (i < N){
        printf("Agregar elemento en la pos: %d\n", i);
        scanf(" %c", &a[i]);
        i++;
    }
}

bool hay3conso(char a[]){
    int i = 0;
    int res = 0;
    while (i < N){
        if(a[i] != 'a' && a[i] != 'e' && a[i] != 'i' && a[i] != 'o' && a[i] != 'u'){
            res ++;
        }
        i ++;
    }

    return res > 2;
}

typedef struct _salida{
    int cuantas_a;
    int cuantas_x;
    int cuantas_z;
} salida_t;

int cuantasa(char a[], int tam){
    int i = 0;
    int res = 0;
    while (i < tam){
        if (a[i] == 'a' || a[i] == 'A'){
            res ++;
        }
        i ++;
    }

    return res;
}

int cuantasz(char a[], int tam){
    int i = 0;
    int res = 0;
    while (i < tam){
        if (a[i] == 'z' || a[i] == 'Z'){
            res ++;
        }
        i ++;
    }

    return res;
}

int cuantasx(char a[], int tam){
    int i = 0;
    int res = 0;
    while (i < tam){
        if (a[i] == 'x' || a[i] == 'X'){
            res ++;
        }
        i ++;
    }

    return res;
}

salida_t totales(char a[], int tam){
    salida_t tot;
    tot.cuantas_a = cuantasa(a, tam);
    tot.cuantas_x = cuantasx(a, tam);
    tot.cuantas_z = cuantasz(a, tam);

    return tot; 
}

int main(){
    char a[N];
    salida_t tot;
    pedir_arreglo(a);
    tot = totales(a, N);
    printf("tus resultados son: a = %d, x = %d, z = %d", tot.cuantas_a, tot.cuantas_x, tot.cuantas_z);
    

    return 0;
}