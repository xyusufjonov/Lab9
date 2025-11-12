#include <iostream>
using namespace std;
int main() {
    int matrix[4][4]={
        10,20,30,40,
        1,2,3,4,
        5,10,15,20,
    };
    for (int i = 0; i < 4; i++) {
        float sum = 0;
        for (int j = 0; j < 4; j++) {
            sum += matrix[i][j];

        }
        cout << "Average of row" << i << " is " << sum / 4 << endl;
    }
}