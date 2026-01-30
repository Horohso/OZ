#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    
    int m[10][15];
    
    for(int i=0; i<10; i++) {
        for(int j=0; j<15; j++) {
            m[i][j] = rand()%100; // 0..99
        }
    }
    
    for(int i=0; i<10; i++) {
        for(int j=0; j<15; j++) {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }
    
    
    for(int i=0; i<10; i++) {
        for(int j=0; j<15; j++) {
            int x = m[i][j];
            
            bool minRow = true;
            bool maxRow = true;
            for(int k=0; k<15; k++) {
                if(m[i][k] < x) minRow = false;
                if(m[i][k] > x) maxRow = false;
            }
            
            bool minCol = true;
            bool maxCol = true;
            for(int k=0; k<10; k++) {
                if(m[k][j] < x) minCol = false;
                if(m[k][j] > x) maxCol = false;
            }
            
            if((minRow && maxCol) || (maxRow && minCol)) {
                cout << i << "," << j << " ";
            }
        }
    }
    
    return 0;
}