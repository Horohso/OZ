#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath> 
using namespace std;

int main() {
    const int n = 9;
    int a[n][n];

    srand(time(0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = rand() % 101;
            cout << a[i][j] << "\t";
        }
        cout << "\n";
    }

    long long S1 = 0, S2 = 0, S3 = 0, S4 = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            if (i == 0 || i == n - 1 || j == 0 || j == n - 1) {
                S1 += a[i][j];
            }

            if (i == j || i + j == n - 1) {
                S2 += a[i][j];
            }

            if (abs(i - 4) + abs(j - 4) <= 4) {
                S3 += a[i][j];
            }

            if ((i <= 4 && j >= i && j <= (n - 1 - i)) ||
                (i >= 4 && j <= i && j >= (n - 1 - i))) {
                S4 += a[i][j];
            }
        }
    }

    cout << "\nS1 = " << S1 << "\n";
    cout << "S2 = " << S2 << "\n";
    cout << "S3 = " << S3 << "\n";
    cout << "S4 = " << S4 << "\n";

    return 0;
}
