#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;{
    double d1, d2, d3, maior;
    cout << "\nDigite as tres distancias: ";
    cin >> d1 >> d2 >> d3;

    maior = d1;
    if (d2 > maior) maior = d2;
    if (d3 > maior) maior = d3;

    cout << "MAIOR DISTANCIA = " << maior << endl;
}