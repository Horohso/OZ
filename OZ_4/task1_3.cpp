#include <iostream>
using namespace std;

int main() {
    long long fact = 1;
    int i = 1;
    do {
        fact *= i;
        i++;
    } while (i <= 10);
    cout << fact << "\n";
    return 0;
}
