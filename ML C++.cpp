#include <iostream>
#include <vector>
using namespace std;

int main() {
    
    vector<double> x = { 1, 2, 3, 4 };
    vector<double> y = { 3, 5, 7, 9 };

    double somaX = 0;
    double somaY = 0;
    double somaXY = 0;
    double somaX2 = 0;

    double n = x.size();

    for (int i = 0; i < n; i++) {
        somaX += x[i];
        somaY += y[i];
        somaXY += x[i] * y[i];
        somaX2 += x[i] * x[i];

    };

    double m = (n * somaXY - somaX * somaY) / (n * somaX2 - somaX * somaX);


    double b = (somaY - m * somaX) / n ;

    cout << "Equacao da reta: y = " << m << "x + " << b << endl;

    double x_test = 2;
    double y_prev = m * x_test + b;

    cout << "Para x = " << x_test << " -> Y = " << y_prev << endl;

    return 0;
}