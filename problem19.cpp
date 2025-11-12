#include <iostream>
using namespace std;
#include <vector>
int main() {
   int r;
   int c;
   cin>>r;
   cin>>c;
   int m[r][c];
   int n[r][c];
   for(int i=0;i<r;i++) {
      for(int j=0;j<c;j++) {
         cin>>m[i][j];
      }
   }
   for(int i=0;i<r;i++) {
      for(int j=0;j<c;j++) {
         cin>>n[i][j];
      }
   }
   int o[r][c];
   for(int i=0;i<r;i++) {
      for(int j=0;j<c;j++) {
         o[i][j]=m[i][j]+n[i][j];
      }
   }
   for(int i=0;i<r;i++) {
      for(int j=0;j<c;j++) {
         cout<<o[i][j]<<" ";
         if ((j+1)%r==0) {
            cout<<endl;
         }
      }
   }
}