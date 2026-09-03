import random

sucursales = []
ventas = []

for i in range(1, 26):
    sucursales.append(f"Sucursal {i}")
    monto = random.randint(1000, 5000)
    ventas.append(monto)

suma_total = 0

for i in range(25):
    suma_total = suma_total + ventas[i]

promedio = suma_total / 25

print(f"El promedio de ventas fue: {promedio}")
print(f"Sucursales por encima del promedio: ")

for i in range(25):
    if ventas[i] > promedio:
        print(f" {sucursales[i]}")
