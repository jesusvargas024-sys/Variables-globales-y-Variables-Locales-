#include <iostream>

using namespace std;

int main() {
    
    int numero;
    
    
    int totalNumeros = 0;
    int menores25 = 0;
    int mayores75 = 0;
    int rango25a75 = 0;

    cout << "--- Modulo de Analisis Estadistico (GadgetXpress) ---" << endl;
    cout << "Ingrese numeros enteros positivos. Para terminar, ingrese un numero negativo.\n" << endl;

    
    do {
        cout << "Ingrese un numero: ";
        cin >> numero;

        
        if (numero >= 0) {
            
            totalNumeros++;

            
            if (numero < 25) {
                menores25++;
            } 
            else if (numero > 75) {
                mayores75++;
            } 
            else {
                
                rango25a75++;
            }
        }

    } while (numero >= 0); 

    
    cout << "\n=========================================" << endl;
    cout << "           RESUMEN ESTADÍSTICO           " << endl;
    cout << "=========================================" << endl;
    cout << " Total de numeros validos leidos: " << totalNumeros << endl;
    cout << " Numeros menores a 25:           " << menores25 << endl;
    cout << " Numeros entre 25 y 75 (incl.):  " << rango25a75 << endl;
    cout << " Numeros mayores a 75:           " << mayores75 << endl;
    cout << "=========================================" << endl;

    return 0;
}