#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() 
{
    srand(time(0));

    string sucursales[25];
    double ventas[25];

    for (int i = 0; i < 25; i++) 
    {
        sucursales[i] = "Sucursal " + to_string(i + 1);
        ventas[i] = 1000 + rand() % 4001; 
    }

    double suma_total = 0;
    for (int i = 0; i < 25; i++) 
    {
        suma_total = suma_total + ventas[i];
    }

    double promedio = suma_total / 25;

    cout << "El promedio de ventas fue: $" << promedio << endl;
    cout << "Sucursales por encima del promedio:" << endl;

    for (int i = 0; i < 25; i++) 
    {
        if (ventas[i] > promedio) 
        {
            cout << sucursales[i] << endl;
        }
    }

    return 0;
}