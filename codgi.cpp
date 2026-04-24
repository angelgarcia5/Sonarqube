#include <iostream>
#include <string>
#include <cstring>
#include <numbers>
#include <memory>
using namespace std;

// Función con operaciones separadas correctamente
int calcular(int a, int b, int operacion)
{
    int resultado = 0; // inicializada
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
            cout << "Error: division por cero" << endl;
            return 0; // manejo correcto
        }
        resultado = a / b; // bloque else eliminado, ya no son iguales
    }
    return resultado;
}

// Usando smart pointer en lugar de puntero crudo con delete
void imprimirNombre(const string &nombre)
{
    cout << "Nombre: " << nombre << endl;
    // sin delete, no hay memoria manual
}

// std::numbers::pi en lugar de magic number
float calcularArea(float radio)
{
    return static_cast<float>(numbers::pi) * radio * radio;
}

// Usando std::string en lugar de strcpy inseguro
void copiarTexto(string &destino, const string &origen)
{
    destino = origen;
}

// Variable global como constante
const int contador = 0;

int main()
{
    // Usando vector en lugar de new int[]
    auto arreglo = make_unique<int[]>(10);
    for (int i = 0; i < 10; i++)
    { // < en lugar de <=
        arreglo[i] = i;
    }

    cout << calcular(10, 2, 4) << endl;

    // std::string en lugar de char array
    string nombre;
    copiarTexto(nombre, "NombreMuyLargo");

    float area = calcularArea(5.0);
    cout << "Area: " << area << endl;

    return 0;
    // memoria liberada automáticamente por unique_ptr
}