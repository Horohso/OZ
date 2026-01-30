#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int mode;
    double x, eps;
    cin >> mode >> x >> eps;

    if (eps <= 0) {
        cout << "eps > 0\n";
        return 0;
    }

    double s = 0;   // сумма
    double t;       // текущий член ряда

    if (mode == 1) {
        // e^x
        t = 1;          
        int n = 0;

        while (abs(t) >= eps) {
            s += t;
            n++;
            t = t * x / n;   // t_{n} = t_{n-1} * x / n
        }

        cout << s << "\n";
    }
    else if (mode == 2) {
        // cos x
        t = 1;          
        int n = 0;
        double xx = x * x;

        while (abs(t) >= eps) {
            s += t;
            t = -t * xx / ((2*n + 1) * (2*n + 2));
            n++;
        }

        cout << s << "\n";
    }
    else if (mode == 3) {
        // ln(1 + x), |x| < 1
        if (!(abs(x) < 1)) {
            cout << "nuzhno |x| < 1\n";
            return 0;
        }

        t = x;   
        int n = 1;

        while (abs(t) >= eps) {
            s += t;
            t = t * (-x) * ((double)n / (n + 1));
            n++;
        }

        cout << s << "\n";
    }
    else {
        cout << "mode = 1/2/3\n";
    }

    return 0;
}
