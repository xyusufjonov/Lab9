#include <iostream>
using namespace std;
const int SIZE = 4;
double sumColumn(const double m[][SIZE], int rowSize, int columnIndex) {
    double columnSum = 0.0;
    for (int i = 0; i < rowSize; ++i) {
        columnSum += m[i][columnIndex];
    }

    return columnSum;
}


int main() {

    int n;
    cin >> n;
    double m[n][SIZE];
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            cin >> m[j][i];
        }
    }
    cout << sumColumn(m, SIZE, 0) << endl;
    return 0;
}