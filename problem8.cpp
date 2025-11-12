#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    float sum=0;
    int min=0;
    int max=0;
    for (int i = 0; i < n; i++) {

        cin>>v[i];
        if (!(i==0)&&(v[i]>v[i-1])) {
            min=v[i];
        }
        if (!(i==0)&&(v[i]<v[i-1])) {
            max=v[i];
        }
        sum += v[i];
    }
    cout << "Minimum=" << min << endl;
    cout << "Maximum=" << max << endl;
    cout << "Average=" << sum/n << endl;


}