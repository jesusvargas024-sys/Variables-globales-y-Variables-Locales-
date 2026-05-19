#include <iostream>

using namespace std;

int main() {
    
    int catA = 0;
    int catB = 0;
    int catC = 0;
    int catD = 0;

    
    double peso;
    double talla;

    cout << "--- Sistema de Clasificacion de Alumnos ---" << endl;
    cout << "Procesando datos para 15 alumnos.\n" << endl;

    
    for (int i = 0; i < 15; i++) {
        cout << ">>> Alumno #" << (i + 1) << " <<<" << endl;
        
        
        cout << "Ingrese el peso (en kg): ";
        cin >> peso;
        cout << "Ingrese la talla (en metros, ej: 1.65): ";
        cin >> talla;

        
        if (peso < 40.0 && talla < 1.55) {
            catA++;
        } 
        else if (peso >= 40.0 && peso <= 50.0 && talla >= 1.55 && talla <= 1.65) {
            catB++;
        } 
        else if (peso > 50.0 && peso < 60.0 && talla >= 1.65 && talla <= 1.70) {
            catC++;
        } 
        else if (peso >= 60.0 && talla > 1.70) {
            catD++;
        }
        else {
            
            cout << "[Aviso] El alumno no cumple los rangos exactos de ninguna categoria." << endl;
        }
        cout << "---------------------------------------" << endl;
    }

    
    cout << "\n=========================================" << endl;
    cout << "          ESTADÍSTICA FINAL              " << endl;
    cout << "=========================================" << endl;
    cout << " Alumnos en Categoria A: " << catA << endl;
    cout << " Alumnos en Categoria B: " << catB << endl;
    cout << " Alumnos en Categoria C: " << catC << endl;
    cout << " Alumnos en Categoria D: " << catD << endl;
    cout << "=========================================" << endl;

    return 0;
}