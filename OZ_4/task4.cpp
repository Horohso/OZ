#include <iostream>
using namespace std;

int main() {
    long long n, m;

    while (cin >> n >> m) {
        bool ok = false;

        if (n == 0 && m == 0) {
            ok = true;
        } else if (n == 0 || m == 0) {
            ok = true;
        } else {
            ok = (n % m == 0) || (m % n == 0);
        }

        if (ok) break;
    }

    return 0;
}
