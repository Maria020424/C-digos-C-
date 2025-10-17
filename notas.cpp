#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double n1, n2, final;
    cout << "Digite as duas notas: ";
    cin >> n1 >> n2;
    final = n1 + n2;
    cout << fixed << setprecision(1);
    cout << "NOTA FINAL = " << final << endl;
    if (final < 60.0)
        cout << "REPROVADO" << endl;

