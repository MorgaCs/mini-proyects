import numpy as np # pyright: ignore[reportMissingImports] 'as' renombra el numpy 
import numpy as np
import matplotlib.pyplot as plt # pyright: ignore[reportMissingModuleSource]

def pruebaarreglo():
    a = np.array([1, 2, 3])
    print(a)
    return 

def visualizar_transmatriz():

    puntos = np.array([
        [0, 1, 1, 0, 0],  # x
        [0, 0, 1, 1, 0]   # y
    ])

    matriz_transformacion = darmatriz2x2()
    puntos_transformados = matriz_transformacion @ puntos 

    halla_latransformacion(matriz_transformacion)
    hallar_det(matriz_transformacion)

    # GRAFICAR el entorno
    plt.figure(figsize=(6, 6))
    # dibujar cuadrado original
    plt.plot(puntos[0, :], puntos[1, :], 'b--', label='Original', linewidth=2) # linea azul punteada, b-- (azul y linea punteada) etiqueta Original, grosor 2
    # dibujar cuadrado transformado
    plt.plot(puntos_transformados[0, :], puntos_transformados[1, :], 'r-', label='Transformado', linewidth=3)
    # configuracion del grafico
    plt.grid(True)
    plt.legend()
    plt.xlim(-5, 5)
    plt.ylim(-5, 5)
    plt.axhline(0, color='black', linewidth=0.5)
    plt.axvline(0, color='black', linewidth=0.5)
    plt.title("Visualizador de Transformaciones Lineales")

    plt.show()
    return

def tranformacionlinealconrectangulo():

    puntosrectangulo = np.array([
        [0, 1, 1, 0, 0],
        [0, 0, -2, -2, 0]
    ])

    matriz_transformacion = darmatriz2x2()
    halla_latransformacion(matriz_transformacion)
    hallar_det(matriz_transformacion)

    rectangulotransf = matriz_transformacion @ puntosrectangulo

    plt.figure(figsize=(6, 6))

    plt.plot(puntosrectangulo[0, :], puntosrectangulo[1, :], 'g--', label='Rect Orig', linewidth=2)
    plt.plot(rectangulotransf[0, :], rectangulotransf[1, :], 'k-', label='Rect Trans', linewidth=3)

    plt.grid(True)
    plt.legend()
    plt.xlim(-5, 5)
    plt.ylim(-5, 5)
    plt.axhline(0, color='black', linewidth=0.5)
    plt.axvline(0, color='black', linewidth=0.5)
    plt.title("Visualizador de Transformaciones Lineales")

    plt.show()
    return

def darmatriz2x2():
    matriz = np.array([[0, 0], [0, 0]])
    i = 0
    j = 0
    while i != 2 and j != 2:
        matriz[i][j] = int(input("ingrese el valor en la posicion [{}, {}] ".format(i, j)))
        j = j + 1
        if j == 2:
            j = 0
            i += 1
    return matriz

def matrizgen():
    n = int(input("cantidad de columnas/filas de la matriz: "))
    i = 0
    j = 0
    matriz = np.zeros((n, n))
    for i in range(n):
        for j in range(n):
            texto = f"ingrese el valor en la posicion [{i}, {j}]: "
            matriz[i, j] = int(input(texto))
    return matriz
         
def halla_latransformacion(matriz):
    a = matriz[0][0]
    b = matriz[0][1]
    c = matriz[1][0]
    d = matriz[1][1]
    print("Tu transformacion tiene la forma f(x, y) = ({}x + {}y, {}x + {}y)".format(a, b, c, d))
    return

def hallar_det(matriz):
    det = np.linalg.det(matriz)
    print(f"El determinante de la matriz es: , {det:.2f}")
    return det

def funcionmain():
    x = int(input("Ingrese la opcion, 0 al 5: "))
    if x == 0:
        pruebaarreglo()
    elif x == 1:
        visualizar_transmatriz()
    elif x == 2:
        matriz = darmatriz2x2()
        print(matriz)
    elif x == 3:
        matriz = matrizgen()
        print(matriz)
    elif x == 4:
        tranformacionlinealconrectangulo()
    elif x == 5:
        matriz = matrizgen()
        hallar_det(matriz)
    else:
        print("Opcion no valida")
    return

funcionmain()