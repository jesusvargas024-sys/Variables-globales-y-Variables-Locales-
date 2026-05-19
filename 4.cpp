#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    
    const int NUM_EMPLEADOS = 20;
    double salariosNetos[NUM_EMPLEADOS];

    cout << "--- Modulo de Nomina Semanal (GadgetXpress) ---" << endl;
    cout << "Calculo de salarios con impuestos progresivos para " << NUM_EMPLEADOS << " empleados.\n" << endl;

    
    for (int i = 0; i < NUM_EMPLEADOS; i++) {
        double horasTrabajadas, tarifaHora;
        
        cout << ">>> EMPLEADO #" << (i + 1) << " <<<" << endl;
        cout << "Ingrese las horas trabajadas en la semana: ";
        cin >> horasTrabajadas;
        cout << "Ingrese la tarifa por hora normal: $";
        cin >> tarifaHora;

        
        double salarioBrutoSemanal = 0;
        
        if (horasTrabajadas <= 35) {
            salarioBrutoSemanal = horasTrabajadas * tarifaHora;
        } 
        else {
            double horasExtra = horasTrabajadas - 35;
            salarioBrutoSemanal = (35 * tarifaHora) + (horasExtra * tarifaHora * 1.5);
        }

        
        double sueldoMensualEstimado = salarioBrutoSemanal * 4;
        double impuestoMensualTotal = 0;

        
        if (sueldoMensualEstimado > 850000) {
           
            double excedente850k = sueldoMensualEstimado - 850000;

            if (sueldoMensualEstimado <= 1050000) {
                
                impuestoMensualTotal = excedente850k * 0.20;
            } 
            else {
                
                double impuestoTramo2 = 200000 * 0.20; 
                
                
                double excedente1050k = sueldoMensualEstimado - 1050000;
                double impuestoTramo3 = excedente1050k * 0.30;

                impuestoMensualTotal = impuestoTramo2 + impuestoTramo3;
            }
        }
       

        
        double impuestoSemanal = impuestoMensualTotal / 4;
        double salarioNetoSemanal = salarioBrutoSemanal - impuestoSemanal;

        
        salariosNetos[i] = salarioNetoSemanal;
        
        cout << "Salario Bruto: $" << fixed << setprecision(2) << salarioBrutoSemanal;
        cout << " | Impuesto Semanal Retenido: $" << impuestoSemanal;
        cout << " | Neto: $" << salarioNetoSemanal << "\n" << endl;
    }

    
    cout << "==================================================" << endl;
    cout << "          REPORTE FINAL DE SALARIOS NETOS         " << endl;
    cout << "==================================================" << endl;
    for (int i = 0; i < NUM_EMPLEADOS; i++) {
        cout << " Empleado #" << setw(2) << (i + 1) << " -> Salario Neto: $" << salariosNetos[i] << endl;
    }
    cout << "==================================================" << endl;

    return 0;
}