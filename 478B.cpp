#include <bits/stdc++.h>
using namespace std;
int main() {
      long long n,m;
      cin>>n>>m;

      long long x= n-m+1;
      long long maxi=(x*(x-1))/2;

      long long y= n/m;
      long long  z= n%m;
      long long mini1=((y+1)*(y))/2;
        long long mini2=(y*(y-1))/2;

        long long mini=z*mini1+(m-z)*mini2;


      cout<<mini<<" "<<maxi<<endl;

    return 0;
}