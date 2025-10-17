#include <iostream>
#include <chrono>
#include <cmath>

using namespace std;

int sumaRecursiva(int num) {
    int n = abs(num);

    // inicio de la operacion recursiva
    if (n < 10) {
        return n;
    }
    return (n % 10) + sumaRecursiva(n / 10);
    // fin de la recursividad
}

int main() {
    int numeroIngresado;
    int resultado;

    cout << "--- Suma de Digitos ---" << endl;
    cout << "introduce un numero entero: ";
    cin >> numeroIngresado;

    auto t_inicio = chrono::high_resolution_clock::now();
    
    resultado = sumaRecursiva(numeroIngresado);

    auto t_fin = chrono::high_resolution_clock::now();

    auto duracion = chrono::duration_cast<chrono::nanoseconds>(t_fin - t_inicio);

    cout << "\nEl resultado de la suma de los digitos es: " << resultado << endl;
    cout << "La operacion tardo: " << duracion.count() << " nanosegundos en ejecutarse." << endl;

    return 0;
}