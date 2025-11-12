#include <iostream>
using namespace std;
#include <vector>
int main() {
    vector<int> v;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int h;
        cin >> h;
        if (h%2==0) {
            v.push_back(h/2);
        }else
            v.push_back(2*h);
    }
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
}