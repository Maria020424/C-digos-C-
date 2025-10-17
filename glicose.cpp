#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;{
    double glicose;
    cout << "\nDigite a quantidade de glicose: ";
    cin >> glicose;

    if (glicose <= 100)
        cout << "Classificacao: Normal" << endl;
    else if (glicose <= 140)
        cout << "Classificacao: Elevado" << endl;
    else
        cout << "Classificacao: Diabetes" << endl;
}