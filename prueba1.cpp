#include <stdio.h>
#include <iostream>

using namespace std;

int main ()
{
    double suma = 0.0;
    double num = 0.0;

    for (int i = 1; i <= 10; i++)
    {
        cout << "Ingresa el valor #" << i << ": ";
        cin >> num;
        suma += num;
    }

    double promedio = suma / 10;

    cout << "Suma total: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
}