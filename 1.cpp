#include <iostream>
#include <cctype> 

using namespace std;

int main() {
    
    const int TAMANO_MAX = 100;
    char vocales[TAMANO_MAX];
    char consonantes[TAMANO_MAX];
    
    
    int contVocales = 0;
    int contConsonantes = 0;
    
    char caracterInput;

    cout << "--- Clasificador de Caracteres para GadgetXpress ---" << endl;
    cout << "Ingrese caracteres uno por uno. Termine con 'x' o 'X'.\n" << endl;

    
    do {
        cout << "Ingrese un caracter: ";
        cin >> caracterInput;

        
        if (caracterInput == 'x' || caracterInput == 'X') {
            break; 
        }

        
        char cMinuscula = tolower(caracterInput);

        
        if (cMinuscula >= 'a' && cMinuscula <= 'z') {
            
            
            if (cMinuscula == 'a' || cMinuscula == 'e' || cMinuscula == 'i' || cMinuscula == 'o' || cMinuscula == 'u') {
                
                if (contVocales < TAMANO_MAX) {
                    vocales[contVocales] = caracterInput; 
                    contVocales++;
                }
            } 
           
            else {
                
                if (contConsonantes < TAMANO_MAX) {
                    consonantes[contConsonantes] = caracterInput;
                    contConsonantes++;
                }
            }
        }
        

    } while (true); 

    
    cout << "\n--- Resultados Finales ---" << endl;
    
    cout << "Vocales recolectadas (" << contVocales << "): ";
    for (int i = 0; i < contVocales; i++) {
        cout << vocales[i] << " ";
    }
    cout << endl;

    cout << "Consonantes recolectadas (" << contConsonantes << "): ";
    for (int i = 0; i < contConsonantes; i++) {
        cout << consonantes[i] << " ";
    }
    cout << endl;

    return 0;
}