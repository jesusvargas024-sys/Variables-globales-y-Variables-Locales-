#include <iostream>

using namespace std;

int main() {
    
    int numeroMes;

    cout << "--- Selector de Meses (GadgetXpress) ---" << endl;
    cout << "Ingrese un numero del 1 al 12 para ver el mes. Ingrese 0 para salir.\n" << endl;

    
    do {
        
        cout << "Ingrese el numero del mes: ";
        cin >> numeroMes;

        
        if (numeroMes == 0) {
            cout << "Saliendo del programa... ¡Hasta luego!" << endl;
            break; 
        }

        
        switch (numeroMes) {
            case 1:  cout << "-> Enero" << endl; break;
            case 2:  cout << "-> Febrero" << endl; break;
            case 3:  cout << "-> Marzo" << endl; break;
            case 4:  cout << "-> Abril" << endl; break;
            case 5:  cout << "-> Mayo" << endl; break;
            case 6:  cout << "-> Junio" << endl; break;
            case 7:  cout << "-> Julio" << endl; break;
            case 8:  cout << "-> Agosto" << endl; break;
            case 9:  cout << "-> Septiembre" << endl; break;
            case 10: cout << "-> Octubre" << endl; break;
            case 11: cout << "-> Noviembre" << endl; break;
            case 12: cout << "-> Diciembre" << endl; break;
            
            
            default:
                cout << "Error: El numero debe estar entre 1 y 12. Intente de nuevo." << endl;
                break;
        }
        
        cout << "---------------------------------------" << endl;

    } while (numeroMes != 0); 

    return 0;
}