#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void sortSelect(int a[], int n, int &comp, int &swap) {
    comp = 0;
    swap = 0;
    
    for(int i=0; i<n-1; i++) {
        int min_idx = i;
        
        for(int j=i+1; j<n; j++) {
            comp++;
            if(a[j] < a[min_idx]) {
                min_idx = j;
            }
        }
        
        if(min_idx != i) {
            int temp = a[i];
            a[i] = a[min_idx];
            a[min_idx] = temp;
            swap++;
        }
    }
}

int main() {
    srand(time(0));
    
    int n;
    cout << "n = ";
    cin >> n;
    
    int arr[n];
    
    // Заполнение
    for(int i=0; i<n; i++) {
        arr[i] = rand() % 50; // 0-49
    }
    
    // Вывод до
    cout << "До: ";
    for(int i=0; i<n; i++) cout << arr[i] << " ";
    cout << endl;
    
    // Сортировка
    int c, s;
    sortSelect(arr, n, c, s);
    
    // Вывод после
    cout << "После: ";
    for(int i=0; i<n; i++) cout << arr[i] << " ";
    cout << endl;
    
    cout << "Сравнений: " << c << endl;
    cout << "Перестановок: " << s << endl;
    
    return 0;
}