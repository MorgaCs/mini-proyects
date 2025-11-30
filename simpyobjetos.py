import sympy as sp
import numpy as np
import matplotlib.pyplot as plt

def darmatriznxn():
    n = int(input("Cantidad de filas/columnas: \n"))
    matriz = sp.zeros(n, n)
    for i in range(n):
        for j in range(n):
            matriz[i, j] = int(input(f"dar el valor en la posicion ({i}, {j}): \n"))
    return matriz

def darmatriznxm():
    n = int(input("Cantidad de filas: \n"))
    m = int(input("Cantidad de columnas: \n"))
    matriz = sp.zeros(n, m)
    for i in range(n):
        for j in range(m):
            matriz[i, j] = int(input(f"dar el valor en la posicion ({i}, {j}): \n"))
    return matriz

def visualizarmatriz(matriz):
    sp.pprint(matriz)
    return

def halla_latransformacion(matriz):
    filas, columnas = matriz.shape
    variables = sp.symbols(f'x1:{columnas + 1}')
    vector = sp.Matrix(variables)
    resultado = matriz * vector
    listaresultado = list(resultado)
    
    print(f"Definición de la T.L.:")
    print(f"f{tuple(variables)} = {tuple(listaresultado)}")
    return (listaresultado, variables)

def dimensionestl(matriz):
    lista, var = halla_latransformacion(matriz)
    r1 = len(var)
    r2 = len(lista)
    print(f"La transformación lineal va de R^{r1} a R^{r2}")
    return (r1, r2)

def esposibledimnudimim(matriz):
    dimnu = len(matriz.nullspace())
    dimim = len(matriz.columnspace())
    if dimnu + dimim == matriz.cols:
        print("La transformación lineal es posible")
    else: 
        print("La transformación lineal no es posible")
    return dimnu, dimim

def main():
    x = int(input("Ingrese la opcion, 0 al 3, (4 general): "))
    if x == 0:
        matriz = darmatriznxn()
        visualizarmatriz(matriz)
    elif x == 1:
        matriz = darmatriznxm()
        visualizarmatriz(matriz)
    elif x == 2:
        matriz = darmatriznxm()
        halla_latransformacion(matriz)
    elif x == 3:
        matriz = darmatriznxm()
        dimensionestl(matriz)
    elif x == 4:
        matriz = darmatriznxm()
        dimensionestl(matriz)
        esposibledimnudimim(matriz)
        visualizarmatriz(matriz)
    else:
        print("Opcion no valida")
    return

main()