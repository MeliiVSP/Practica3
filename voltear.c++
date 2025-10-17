#include <iostream>
#include <string>
#include <chrono>

using namespace std;
//inicia el proceso recursivo
string invertirRecursivo(string texto) {
    if (texto.length() <= 1) {
        return texto;
    }

    return invertirRecursivo(texto.substr(1)) + texto[0];
    //fin de la recursividad
}

int main() {
    string textoUsuario;
    string textoInvertido;

    cout << "--- Voltear cadena ---" << endl;
    cout << "introduce el texto a voltear: ";
    getline(cin, textoUsuario);

    auto t_inicio = chrono::high_resolution_clock::now();
    
    textoInvertido = invertirRecursivo(textoUsuario);

    auto t_fin = chrono::high_resolution_clock::now();

    auto duracion = chrono::duration_cast<chrono::nanoseconds>(t_fin - t_inicio);

    cout << "\nEl texto cambiado es: " << textoInvertido << endl;
    cout << "La operacion tardo: " << duracion.count() << " nanosegundos en ejecutarse." << endl;

    return 0;
}