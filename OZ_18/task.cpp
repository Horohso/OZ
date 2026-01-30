#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void sortInsert(int a[], int n, int &comp, int &swaps) {
    comp = 0;
    swaps = 0;
    
    for(int i=1; i<n; i++) {
        int key = a[i];
        int j = i-1;
        
        while(j >= 0) {
            comp++;
            if(a[j] > key) {
                a[j+1] = a[j];
                swaps++;
                j--;
            } else {
                break;
            }
        }
        a[j+1] = key;
    }
}

int main() {
    srand(time(0));
    
    int n;
    cout << "n = ";
    cin >> n;
    
    int arr[n];
    
    // Заполняем
    for(int i=0; i<n; i++) {
        arr[i] = rand() % 50;
        cout << arr[i] << " ";
    }
    cout << endl;
    
    // Сортируем
    int c, s;
    sortInsert(arr, n, c, s);
    
    // Выводим
    for(int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    cout << "Сравнений: " << c << endl;
    cout << "Перестановок: " << s << endl;
    
    return 0;
}