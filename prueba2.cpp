#include <stdio.h>
#include <iostream>
#include <ctime>

using namespace std;

int main ()
{
    srand(time(0));

    int pares = 0;
    int impares = 0;

    for (int i = 0; i < 500; i++)
    {
        int numero = 50 + rand() % 51;

        if (numero % 2 == 0)
        {
            pares++;
        }
        else
        {
            impares++;
        }
    }

    cout << "Cantidad de pares: " << pares << endl;
    cout << "Cantidad de impares: " << impares << endl;

    return 0;
}