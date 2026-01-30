#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double a = sqrt(99.0);
    for (int k = 96; k >= 3; k -= 3) {
        a = sqrt(k + a);
    }
    cout << fixed << setprecision(10) << a << "\n";
    return 0;
}
