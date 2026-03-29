#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double fxn(double d) {
    double t = 780;
    double k = 0.05;
    double c = 3 * pow(10, 8);
    return ((d / c) + (k * log2(d)) - t);
}

double avg(double x, double y) {
    return (x + y) / 2.0;
}

int main() {
    double a, b, c;
    cout << "Enter the value of a = ";
    cin >> a;
    cout << "Enter the value of b = ";
    cin >> b;

    // Check domain
    if (a <= 0 || b <= 0) {
        cout << "❌ Error: Both a and b must be > 0 (log2 undefined for d <= 0)." << endl;
        return 0;
    }

    if (fxn(a) * fxn(b) >= 0) {
        cout << "❌ This method fails as f(a) and f(b) have the same sign." << endl;
        return 0;
    }

    double tol = 1e-6;
    int iter = 0, maxIter = 1000;

    cout << fixed << setprecision(8);
    cout << "\nIter\t a\t\t b\t\t c\t\t f(c)" << endl;
    cout << "---------------------------------------------------------------" << endl;

    do {
        c = avg(a, b);
        cout << iter << "\t" << a << "\t" << b << "\t" << c << "\t" << fxn(c) << endl;

        if (fxn(c) == 0.0 || (b - a) / 2 < tol) {
            break;
        }

        if (fxn(c) * fxn(a) < 0)
            b = c;
        else
            a = c;

        iter++;
    } while (iter < maxIter);

    cout << "\n✅ Approximate root is = " << c << endl;
    return 0;
}
