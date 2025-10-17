#include <iostream>
#include <chrono>

using namespace std;
// inicia el proceso recursivo
int busquedaBinariaRecursiva(int arr[], int izquierda, int derecha, int objetivo) {
    if (izquierda > derecha) {
        return -1;
    }

    int medio = izquierda + (derecha - izquierda) / 2;

    if (arr[medio] == objetivo) {
        return medio;
    }

    if (arr[medio] > objetivo) {
        return busquedaBinariaRecursiva(arr, izquierda, medio - 1, objetivo);
    }

    return busquedaBinariaRecursiva(arr, medio + 1, derecha, objetivo);
    // fin de la recursividad
}

int main() {
    int arreglo[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int tamano = sizeof(arreglo) / sizeof(arreglo[0]);
    int numeroBuscado;
    int resultado;

    cout << "--- Busqueda Binaria ---" << endl;
    cout << "arreglo ordenado: ";
    for (int i = 0; i < tamano; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;

    cout << "introduce el numero que deseas buscar: ";
    cin >> numeroBuscado;

    auto t_inicio = chrono::high_resolution_clock::now();
    
    resultado = busquedaBinariaRecursiva(arreglo, 0, tamano - 1, numeroBuscado);

    auto t_fin = chrono::high_resolution_clock::now();

    auto duracion = chrono::duration_cast<chrono::nanoseconds>(t_fin - t_inicio);

    cout << endl;
    if (resultado != -1) {
        cout << "El numero " << numeroBuscado << " fue encontrado en el indice: " << resultado << endl;
    } else {
        cout << "El numero " << numeroBuscado << " no se encuentra en el arreglo." << endl;
    }
    
    cout << "La operacion recursiva tardo: " << duracion.count() << " nanosegundos en ejecutarse." << endl;

    return 0;
}