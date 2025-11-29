#include <stdio.h>
#include <stdbool.h>

typedef enum _forma { //definir un tipo _forma (indicador interno llamas al typedef en si.), forma_t es el nombre del tipo. enum (enumerable)
    TRIANGULO,
    CUADRADO,
    CIRCULO
} forma_t;
typedef enum _color {
    ROJO,
    AZUL,
    VERDE,
    AMARILLO
} color_t;
typedef struct _figura {
    forma_t forma;
    color_t color;
    int tamano;
} figura_t;

bool es_roja(figura_t n){
    return n.color == ROJO;
}

bool es_azul(figura_t n){
    return n.color == AZUL;
}

bool es_verde(figura_t n){
    return n.color == VERDE;
}

bool es_amarillo(figura_t n){
    return n.color == AMARILLO;
}

bool es_cuadrado(figura_t n){
    return n.forma == CUADRADO;
}

bool es_triangulo(figura_t n){
    return n.forma == TRIANGULO;
}

bool es_circulo(figura_t n){
    return n.forma == CIRCULO;
}

int tamano_fig(figura_t n){
    return n.tamano;
}

bool todas_rojas(unsigned int l, figura_t a[]){
    bool r;
    unsigned int n;
    r = true;
    n = 0;
    while (n < l){
        r = true && (es_roja(a[n]));
        n++;
    }

    return r;
}

bool todas_amarillasytriangulos(unsigned int l, figura_t a[]){
    bool r;
    unsigned int n;
    r = true;
    n = 0;
    while (n < l){
        r = true && (es_amarillo(a[n])) && (es_triangulo(a[n]));
        n++;
    }

    return r;
}

int suma_tam(unsigned int l, figura_t a[]){
    int r;
    unsigned int n;
    r = 0;
    n = 0;
    while (n < l){
        r = r + tamano_fig(a[n]);
        n++;
    }

    return r;
}

//12
typedef struct _persona {
    char *nombre;
    int edad;
    float altura;
    float peso;
} persona_t;

float pesodepersona(persona_t n){
    float pes = n.peso;

    return pes;
}

int edaddepersona(persona_t n){
    int e = n.edad;

    return e;
}

float pesomedio(int l, persona_t arr[]){
    float n = 0;
    int i = 0;
    while (i < l){
        n = n + pesodepersona(arr[i]);
        i++;
    }
    float prom = n / l;

    return prom;
}

persona_t mayoredad(int l, persona_t arr[]){
    int i = 1;
    persona_t mayor = arr[0];
    while (i < l){
        if (arr[i].edad > mayor.edad){
            arr[i] = mayor;
        }
        i++;
    }
    return mayor;
}

persona_t menoralt(int l, persona_t arr[]){
    int i = 1;
    persona_t menor = arr[0];
    while (i < l){
        if (arr[i].altura < menor.altura){
            menor = arr[i];
        }
        i++;
    }
    return menor;
}


int main(void) {
    persona_t p1 = {.nombre="Paola", .edad=21, .altura=1.85, .peso=75};
    persona_t p2 = {.nombre="Luis", .edad=10, .altura=1.75, .peso=69};
    persona_t p3 = {.nombre="Julio", .edad=40, .altura=1.70, .peso=80};
    int longitud = 3;
    persona_t arr[] = {p1, p2, p3};
    persona_t p;
    p = menoralt(longitud, arr);
    printf("El nombre de la persona con menor altura es %s\n", p.nombre);    

    return 0;
}