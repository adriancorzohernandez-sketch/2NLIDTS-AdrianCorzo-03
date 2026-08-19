// 2NLIDTS-AdrianCorzo-03.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
//arreglo de 8 elementos - Memoria estatica
#include <iostream>
using namespace std;  //Espacio de trabajo
const int numero_global = 8; //Variable Global

//Funcion secundaria
int sumatoria(int numero_secundario_local)
{
    int resultado = 0, total = 0, total2 = 0;
    int arreglos_numeros[numero_global];
    for (int i = 0; i < numero_secundario_local; i++) {
        cout << "Ingrese el valor de la posicion actual : \n";
        cin >> arreglos_numeros[i];
        total += arreglos_numeros[i];
        total2 = total2 + arreglos_numeros[i];
    }
    cout << total;
    cout << total2;
    //return resultado
    return total;
}


//Funcion principal
int main()
{
    int rest_main = 0;
    int numero_local_main = 0;
    rest_main = sumatoria(numero_global);
    cout << "El resultado de la suma 1 es: \n";
    cout << rest_main << endl;
    cout << "Cuantos numeros quiere capturar? (menor a 8) \n";
    cin >> numero_local_main;
    rest_main = sumatoria(numero_local_main);
    cout << "El resultado de la suma 2 es: \n";
    cout << rest_main << endl;
    return 0;
}