#include <iostream>
using namespace std;

int binarySearch(int array[], int low, int high, int numero_buscar) {
    if (low > high) {
        return -1; // Caso base: no se encontró el número
    }

    int mid = low + (high - low) / 2;

    if (numero_buscar == array[mid]) {
        return mid; // Encontrado
    }
    else if (numero_buscar > array[mid]) {
        return binarySearch(array, mid + 1, high, numero_buscar); // Buscar en la mitad derecha
    }
    else {
        return binarySearch(array, low, mid - 1, numero_buscar); // Buscar en la mitad izquierda
    }
}

int main(void) {
    // Ocupa Array acomodado de Menor a Mayor
    int array[] = {0,1,2,4,7,9,10,13,20,22};
    int n = sizeof(array) / sizeof(array[0]);

    // Datos_Array, Indice Inicial, Indice Final, Numero a Buscar
    int result = binarySearch(array, 0, n - 1, 13);

    if (result == -1) {
        cout << "El numero a buscar no se encuentra en nuestro Array" << endl;
    } else {
        cout << "El numero del Indice es el: " << result << endl;
    }
}
