#include <iostream>
using namespace std;
#include <vector>
int main() {
    bool sorted = true;
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
        if ((v[i]<v[i-1])&&(i!=0)) {
            sorted = false;
        }

    }
    if (sorted) {
        cout<<"Sorted"<<endl;
    }else
        cout<<"Not Sorted"<<endl;
}