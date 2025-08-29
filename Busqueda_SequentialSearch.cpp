#include <iostream>
using namespace std;

int buscarArreglo(int arreglo[], int tam, int elemento) {
int i;
    for(i = 0; i < tam; i++){

        if(arreglo[i] == elemento) {
            return i;
        }
    }
    return -1;
}

int main(){

    int numeros[] = {1,2,3,4,5,6,7,8,9,10};
    int tam = sizeof(numeros)/sizeof(int);
    int indice;
    int miNum;

    cout << "Ingresa el elemento a buscar:";
    cin >> miNum;

    indice = buscarArreglo(numeros, tam, miNum);

    if(indice != -1){
        cout << "El numero" << miNum << "Se encuentra en el Indice: " << indice << "\n";
     } else {
        cout << "El numero " << miNum << "No se hallo en el arreglo";
     }
    return 0;

}

//Me Base de Este Video: https://www.youtube.com/watch?v=QrPN6MQ2FFE