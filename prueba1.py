suma = 0.0

for i in range (1, 11):
    num = float(input(f"Ingresa el valor #{i}: "))
    suma += num

promedio = suma / 10

print(f"Suma total: {suma}")
print(f"Promedio: {promedio}")