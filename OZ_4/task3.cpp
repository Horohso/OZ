#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double x;
    cin >> x;

    double y = sin(x);
    int step = 1; // y = sin(x) — это 1-й элемент

    while (fabs(y) >= 1e-4) {
        y = sin(y);
        step++;
        // при желании можно поставить защиту от бесконечного цикла:
        // if (step > 1000000) break;
    }

    cout << "step=" << step << "\n";
    cout << fixed << setprecision(10) << y << "\n";
    return 0;
}
