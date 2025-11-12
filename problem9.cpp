#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    int x;
    cin>>n;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        cin>>x;
        if (!(x==0||x<0)) {
            v.push_back(x);

        }
    }
    sort(v.begin(), v.end());
    for (int i = 0; i < n; i++) {
        cout<<v[i]<<" ";
    }
}