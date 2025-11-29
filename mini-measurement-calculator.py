def convertirmetrosacentimetros():
    try:
        metros = float(input("Ingresar metros: "))
        centimetros = metros * 100
        print(centimetros)
    except ValueError:
        print("Numero invalido")
        convertirmetrosacentimetros()
    except Exception as e: 
        print("Ha ocurrido un error: ", e)
        convertirmetrosacentimetros()

convertirmetrosacentimetros()
