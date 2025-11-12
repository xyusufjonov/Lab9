#include <iostream>
using namespace std;
#include <vector>
int main() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++) {
        int x;
        cin>>x;
        if (i==0) {
            v.push_back(x);
        }else if (x != v[v.size()-1]) {
            v.push_back(x);
        }
    }
    for(int i : v) {
        cout<<i<<" ";
    }
}