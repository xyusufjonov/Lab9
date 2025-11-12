#include <iostream>
using namespace std;
int findMax(const int arr[][4], int n, int m) {
    int max[n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 3; j++) {
            if (arr[i][j] > arr[i][j+1]) {
                max[i] = arr[i][j];
            }
            }
        }
    int maxx=0;
        for (int i = 0; i < n-1; i++) {
            if (max[i]>max[i+1]) {
                maxx = max[i];
            }

        }
    return maxx;
    }

int main(){
    int arr[4][4];
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> arr[i][j];
        }
    }
    cout<<findMax(arr, 4, 4)<<endl;
}