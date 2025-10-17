#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;{
    char escala;
    double temp, convertida;

    cout << "\nVoce vai digitar a temperatura em qual escala (C/F)? ";
    cin >> escala;

    if (escala == 'F' || escala == 'f') {
        cout << "Digite a temperatura em Fahrenheit: ";
        cin >> temp;
        convertida = (5.0 / 9.0) * (temp - 32.0);
        cout << fixed << setprecision(2);
        cout << "Temperatura equivalente em Celsius: " << convertida << endl;
    } else {
        cout << "Digite a temperatura em Celsius: ";
        cin >> temp;
        convertida = (9.0 * temp / 5.0) + 32.0;
        cout << fixed << setprecision(2);
        cout << "Temperatura equivalente em Fahrenheit: " << convertida << endl;
    }
}