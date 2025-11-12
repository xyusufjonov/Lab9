#include <iostream>
using namespace std;
#include <vector>
int main() {
    int n;
    cin>>n;
    int max=0;
    int index=0;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
        if (v[i]>max) {
            max = v[i];
            index = i;

        }

    }
    cout<<"Index="<<index<<endl;
}