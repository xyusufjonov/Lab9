#include <iostream>
using namespace std;
#include <vector>
int main() {
    vector<int> v;
    int n;
    cin>>n;
    int unique = 0;
    for(int i=0;i<n;i++) {
        int x;
        cin>>x;
        v.push_back(x);
        unique++;
        if (i!=0) {
            bool uniquee=true;
            for (int j = 0; j<i;j++) {

                if (v[j]==v[i]) {
                    uniquee = false;
                    unique--;

                }

            }
        }

    }
    if (unique==n) {
        cout <<"Unique="<<n;
    }else
        cout <<"Unique="<<n-unique;
}