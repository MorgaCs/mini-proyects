#include <stdio.h>
#include <stdbool.h>


// Ejercicio 10
int pedir_entero(char name){
    int n;
    printf("Ingrese entero para la incognita %c: ", name);
    scanf("%d", &n);

    return n;
}

void imprimir_entero(char name, int x){
    printf("tu entero incognita %c = %d", name, x);
   
}

bool pedir_bool(char name){
    bool m;
    int x;
    printf("dar tu bool %c ('1 = V' o '0 = F')", name);
    scanf("%d", &x);
    
    if (x == 1){
        m = true;
    }
    else {
        m = false;
    }
    return m;
}

void imprime_bool(char name, bool m){
    if (m){
        printf("tu booleano %c es: verdadero", name);
    }
    else {
        printf("tu boolenao %c es: falso", name);
    }
}   

void hola(void){
    printf("hola\n\n");
}

void chau(void){
    printf("\n\nchau");
}

//main
int main(){
    hola();
    bool n;
    char name;
    printf("booleano :");
    scanf("%c", &name);
    n = pedir_bool(name);
    imprime_bool(name, n);
    chau();
    return 0;
}
