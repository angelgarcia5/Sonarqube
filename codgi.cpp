#include <iostream>
#include <string>
#include <cstring>
using namespace std;

// Code smell: función demasiado larga y con lógica mezclada
int calcular(int a, int b, int operacion)
{
    int resultado; // Bug: variable no inicializada
    if (operacion == 1)
    {
        resultado = a + b;
    }
    else if (operacion == 2)
    {
        resultado = a - b;
    }
    else if (operacion == 3)
    {
        resultado = a * b;
    }
    else if (operacion == 4)
    {
        if (b == 0)
        {
            // Vulnerability: no maneja bien la división por cero
            resultado = a / b;
        }
        else
        {
            resultado = a / b;
        }
    }
    return resultado;
}

// Bug: uso de puntero sin verificar null
void imprimirNombre(char *nombre)
{
    cout << "Nombre: " << nombre << endl;
    delete nombre; // Bug: delete en puntero que no fue asignado con new
}

// Code smell: magic numbers
float calcularArea(float radio)
{
    return 3.14159 * radio * radio; // Magic number
}

// Vulnerability: uso de strcpy inseguro
void copiarTexto(char *destino, const char *origen)
{
    strcpy(destino, origen); // Vulnerability: buffer overflow posible
}

// Code smell: variable global innecesaria
int contador = 0;

int main()
{
    // Bug: resource leak
    int *arreglo = new int[10];
    for (int i = 0; i <= 10; i++)
    { // Bug: out of bounds (<=)
        arreglo[i] = i;
    }

    cout << calcular(10, 2, 4) << endl;

    char nombre[5];
    copiarTexto(nombre, "NombreMuyLargo"); // Vulnerability: buffer overflow

    float area = calcularArea(5.0);
    cout << "Area: " << area << endl;

    // Code smell: código comentado
    // int x = 10;
    // cout << x << endl;

    return 0;
    // Bug: arreglo nunca se libera (memory leak)
}