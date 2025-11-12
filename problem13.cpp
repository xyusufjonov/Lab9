#include <iostream>
using namespace std;
#include <vector>
int main() {
    vector<int> v;
    int n = 0;
    int even=0;
    int odd=0;
    while (n>=0) {
        cin >> n;
        v.push_back(n);
        if (n%2==0 && n>0) {
            even++;

        }else if (n>0) {
            odd++;
        }
    }
    cout <<"Even="<< even << endl;
    cout <<"Odd="<< odd << endl;
}