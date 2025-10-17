#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;{
     int codigo;
    cout << "\nCodigo do produto comprado: ";
    cin >> codigo;
    cout << "Quantidade comprada: ";
    cin >> qtd;

    if (codigo == 1) total = 5.00 * qtd;
    else if (codigo == 2) total = 3.50 * qtd;
    else if (codigo == 3) total = 4.80 * qtd;
    else if (codigo == 4) total = 8.90 * qtd;
    else total = 7.32 * qtd;

    cout << fixed << setprecision(2);
    cout << "Valor a pagar: R$ " << total << endl;

}