from embarcacion import Velero, Yate, Lancha

def main():
    print("=== REGISTRO DE EMBARCACIONES ===")
    print("1. Velero")
    print("2. Yate")
    print("3. Lancha")

    op = input("Elige una opción: ")

    if op == "1":
        v = Velero()
        v.solicitar()
        v.navegar()
        v.izar_velas()
        v.atracar()
        del v
    elif op == "2":
        y = Yate()
        y.solicitar()
        y.activar_motor()
        y.atracar()
        del y
    elif op == "3":
        l = Lancha()
        l.solicitar()
        l.acelerar()
        l.atracar()
        del l
    else:
        print("Opción no válida")

if __name__ == "__main__":
    main()
