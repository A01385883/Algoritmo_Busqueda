#include <iostream>
using namespace std;

int binarySearch(int array[], int low, int high, int numero_buscar){

    while (low <= high){
        int mid = low + (high - low) / 2;
        //Regresar Valor Indice
        if (numero_buscar == array[mid]){
            return mid;
        }
        //MAYOR QUE
        if (numero_buscar > array[mid]){
            low = mid + 1;
        }
        //Menor que
        if (numero_buscar < array[mid]){
            high = mid - 1;
        }
    }
return -1;
}

int main(void){
    //Ocupa Array acomodado de Menor a Mayor
    int array[] = {0,1,2,4,7,9,10,13,20,22};
    int n = sizeof(array)/ sizeof(array[0]);
    //Datos_Array, I forgor, Tamaño o Indice Actual, Numero a Buscar
    int result = binarySearch(array, 0, n-1, 13);
    if (result == -1){
        cout << "El numero  a buscar no se encuentra en nuestro Array" << endl;
    }
    else{
        cout << "El numero del Indice es el: " << result << endl;
    }
}