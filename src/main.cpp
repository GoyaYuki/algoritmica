#include <iostream>
using namespace std;

int main() {
    float n1, n2, promedio;
    const int Nota_min = 6;

    cout << "Ingrese la primer nota: ";
    cin >> n1;
    cout << "Ingrese la segunda nota: ";
    cin >> n2;

    promedio = (n1 + n2) / 2;

    if (promedio >= Nota_min) {
        cout << "Alumno aprobado" << endl;
        cout << "Promedio: " << promedio << endl;
    }
    else {
        cout << "Alumno debera ir a intensificacion" << endl;
        cout << "Promedio: " << promedio << endl;
    }
    return 0;
}