#include <iostream>
#include <chrono>

using namespace std;
// inicia el proceso recursivo
long long potenciaRecursiva(int base, int exponente) {
    if (exponente == 0) {
        return 1;
    }

    return base * potenciaRecursiva(base, exponente - 1);
}
// fin de la recursividad

int main() {
    int baseUsuario;
    int exponenteUsuario;
    long long resultado;

    cout << "--- Calculo de Potencia ---" << endl;
    cout << "introduce el numero base: ";
    cin >> baseUsuario;
    cout << "introduce el exponente: ";
    cin >> exponenteUsuario;

    auto t_inicio = chrono::high_resolution_clock::now();
    
    resultado = potenciaRecursiva(baseUsuario, exponenteUsuario);

    auto t_fin = chrono::high_resolution_clock::now();

    auto duracion = chrono::duration_cast<chrono::nanoseconds>(t_fin - t_inicio);

    cout << "\nEl resultado de " << baseUsuario << " elevado a " << exponenteUsuario << " es: " << resultado << endl;
    cout << "La operacion tardo: " << duracion.count() << " nanosegundos en ejecutarse." << endl;

    return 0;
}