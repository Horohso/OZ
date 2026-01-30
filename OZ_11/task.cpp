#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Введите размер квадрата: ";
    cin >> N;
    
    int m[10][10];
    
    cout << "Введите числа:" << endl;
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            cin >> m[i][j];
        }
    }
    
    cout << "Ваша матрица:" << endl;
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }
    
    // Проверяем числа от 1 до N*N
    bool seen[101] = {false};
    
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            int num = m[i][j];
            if(num < 1 || num > N*N) {
                cout << "Не магический" << endl;
                return 0;
            }
            if(seen[num]) {
                cout << "Не магический" << endl;
                return 0;
            }
            seen[num] = true;
        }
    }
    
    for(int i = 1; i <= N*N; i++) {
        if(!seen[i]) {
            cout << "Не магический" << endl;
            return 0;
        }
    }
    
    // Магическая сумма
    int magic = N * (N*N + 1) / 2;
    
    // Проверяем строки
    for(int i = 0; i < N; i++) {
        int sum = 0;
        for(int j = 0; j < N; j++) {
            sum += m[i][j];
        }
        if(sum != magic) {
            cout << "Не магический" << endl;
            return 0;
        }
    }
    
    // Проверяем столбцы
    for(int j = 0; j < N; j++) {
        int sum = 0;
        for(int i = 0; i < N; i++) {
            sum += m[i][j];
        }
        if(sum != magic) {
            cout << "Не магический" << endl;
            return 0;
        }
    }
    
    // Главная диагональ
    int sum1 = 0;
    for(int i = 0; i < N; i++) {
        sum1 += m[i][i];
    }
    if(sum1 != magic) {
        cout << "Не магический" << endl;
        return 0;
    }
    
    // Побочная диагональ
    int sum2 = 0;
    for(int i = 0; i < N; i++) {
        sum2 += m[i][N-1-i];
    }
    if(sum2 != magic) {
        cout << "Не магический" << endl;
        return 0;
    }
    
    cout << "Магический квадрат!" << endl;
    
    return 0;
}