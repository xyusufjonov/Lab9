#include <iostream>
using namespace std;
#include <vector>
int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    vector<int> w(n);
    for (int i = 0; i < n; i++) {
        cin>>v[i];
    }
    for (int i = 0; i < n; i++) {
        cin>>w[i];
    }
    vector<int> x(n);
    for (int i = 0; i < n; i++) {
        x[i]=v[i]+w[i];
    }
    for (int i = 0; i < n; i++) {
        cout<<x[i]<<" ";
    }
}