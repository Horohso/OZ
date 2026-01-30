#include <iostream>
#include <cmath> 
using namespace std;

int main() {
    double N, D, eps;
    cin >> N >> D >> eps;

    if (D == 0) {
        cout << "error\n";
        return 0;
    }

    double x = 0.1;   
    double x_new;

    while (true) {
        x_new = x * (2 - D * x);

        if (abs(x_new - x) < eps)
            break;

        x = x_new;
    }

    // x_new ≈ 1/D
    double result = N * x_new;

    cout << result << "\n";

    return 0;
}
