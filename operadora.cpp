#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;{
    int minutos;
    double conta = 50.0;

    cout << "\nDigite a quantidade de minutos: ";
    cin >> minutos;

    if (minutos > 100)
        conta += (minutos - 100) * 2.0;

    cout << fixed << setprecision(2);
    cout << "Valor a pagar: R$ " << conta << endl;
}
