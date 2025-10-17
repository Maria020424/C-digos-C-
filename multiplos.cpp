#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;{
     int x, y;
    cout << "\nDigite dois numeros inteiros: ";
    cin >> x >> y;

    if (x % y == 0 || y % x == 0)
        cout << "Sao multiplos" << endl;
    else
        cout << "Nao sao multiplos" << endl;

    return 0;
}
