#include <stdio.h>
#include <stdbool.h>
#include <assert.h>

//lab1
void swap(void){
    int x, y, z;
    int x1, y1, z1;
    printf("Oye! Pon x, y, z: \n");
    scanf("%d %d %d", &x1, &y1, &z1);
    y = z1;
    x = y1;
    z = x1;
    printf("Oye tu resultado es x = %d, y = %d, z = %d", x, y, z);

}

//lab2
void asig_multiples(){
    int ax;
    printf("Hola elegir 1 o 2\n");
    scanf("%d", &ax);
    if (ax == 1){
        int x, y;
        printf("Hola, elegir x y: \n");
        scanf("%d %d", &x, &y);
        y = x + y;
        x = x + 1;
        printf("Estado final: x = %d, y = %d", x, y);  
    } else {
        int x, y, z;
        int x1, y1, z1;
        printf("Hola, elegir x y z: \n");
        scanf("%d %d %d", &x1, &y1, &z1);
        y = y1 + x1 + z1;
        x = y1;
        z = y1 + x1;
        printf("Estado final: x = %d, y = %d, z = %d", x, y, z);
    }

}

bool es_vocal(char letra){
    bool sol;
    if ((letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u')){
        printf("es una vocal\n");
        sol = true;
    }
    else {
        printf("no es una vocal\n");
        sol = false;
    }
    printf("%d", sol);

    return sol;
}

char dar_unaletra(void){
    char letra;
    printf("Escriba una letra: ");
    scanf("%c", &letra);

    return letra;
}

//assert utilizacion
void asig_multiples2(){
    int ax;
    printf("Hola elegir 1 o 2\n");
    scanf("%d", &ax);
    if (ax == 1){
        int x, y;
        int x1, y1;
        printf("Hola, elegir x y: \n");
        scanf("%d %d", &x1, &y1);
        x = x1;
        y = y1;
        assert(x == x1);
        assert(y == y1);
        y = x1 + y1;
        x = x1 + 1;
        assert(y == x1 + y1);
        assert(x == x1 + 1);

        printf("Estado final: x = %d, y = %d", x, y);  
    } else {
        int x, y, z;
        int x1, y1, z1;
        printf("Hola, elegir x y z: \n");
        scanf("%d %d %d", &x1, &y1, &z1);
        y = y1 + x1 + z1;
        x = y1;
        z = y1 + x1;
        printf("Estado final: x = %d, y = %d, z = %d", x, y, z);
    }
}

int suma_hastaentero(void){
    int n, s, i;
    printf("escribir tu entero: ");
    scanf("%d", &n);
    assert(n >= 0);
    s = 0;
    i = 0;
    while(i <= n){
        s = s + i;
        i = i + 1;
    }
    printf("sumatoria= %d\n", s);

    return s;
}

//ARREGLOS
void pedir_arreglo(int n_max, int a[]){
    int i = 0;
    while (i < n_max){
    printf("dar elemento en la pos %d: \n", i);
    scanf("%d", &a[i]);
    i ++;
    }
    
}

void imprimir_arreglo(int n_max, int a[]){
    int i = 0;
    while (i < n_max){
        printf("a[%d] = %d, ", i, a[i]);
        i++;
    }
}

int sumatoria(int tam, int a[]){
    int i = 0;
    int s = 0;
    while (i < tam){
        s = s + a[i];
        i++;
    }
    
    return s;
}

//bool en funciones
bool todospos(int tam, int a[]){
    if (tam == 0){
        return true;
    } else{
        return (a[tam - 1] >= 0) && (todospos(tam - 1, a));
    }
        
}

bool algunopos(int tam, int a[]){
    bool c;
    if (tam == 0){
        c = false;
        return c;
    } else{
        c = (a[tam - 1] >= 0) || (algunopos(tam - 1, a));
        return c;
    }
}

//division
struct div_t { //struct
    int cociente;
    int resto;
};

struct div_t division(int x, int y){
    struct div_t res;
    res.cociente = x / y;
    res.resto = x % y;
    
    return res;
}

int fibonnacio(int n){
    int a, b, i;
    a = 0;
    b = 1;
    i = 0;
    while (i < n){
        int t = a + b;
        a = b;
        b = t;
        i++;
    }

    return a;

}

int main(){
    
    return 0;
}
