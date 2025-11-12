#include <iostream>
using namespace std;
int main() {
    int matrix[3][3] = {
        {1,2,3},
        {2,5,6},
        {3,6,9}
    };
    bool flag = true;
    for (int i = 0; i < 3; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (!(matrix[i][j]==matrix[j][i])) {
                flag = false;
            }
        }
    }
    if (flag) {
        cout<<"The matrix is symmetric"<<endl;
    }else {
        cout<<"The matrix is NOT symmetric"<<endl;
    }
}
