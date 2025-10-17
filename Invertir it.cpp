#include <iostream>
using namespace std;

int main() {
    char cadena[100];
    int longitud = 0;
    
    cout << "Ingresa una cadena: ";
    cin.getline(cadena, 100);
    
    while (cadena[longitud] != '\0') {
        longitud++;
    }
    
    cout << "Cadena original: " << cadena << endl;
    
    int inicio = 0;
    int fin = longitud - 1;
    
    while (inicio < fin) {
        char temp = cadena[inicio];
        cadena[inicio] = cadena[fin];
        cadena[fin] = temp;
        inicio++;
        fin--;
    }
    
    cout << "Cadena invertida: " << cadena << endl;
    
    return 0;
}
