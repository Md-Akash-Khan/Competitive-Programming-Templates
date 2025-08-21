#include<bits/stdc++.h>
using namespace std;

// if a*b is greater than 10^18 ( avoiding integer overflow)

int main(){
      /*
      long long int a,b;
      long long int p=10e18;
      // cout<< a*b << endl; -> garbage value dibe. Cz int overflowed.
      long long int c=p/a;

      if(b>c) cout<< "Big" << endl;
      else cout<< "Small" << endl;
      */


      // atcoder- B- multiplication 2

      long long int n,ans=1,zero=0;
      cin>> n;
      long long a[n];

      for(long long int i=0;i<n;i++){
        cin>> a[i];
        if(a[i]==0) zero=1;
      }

      if(zero==1) cout<< "0" << endl;
      else {
          for(int i=0;i<n;i++)
          if(ans<= 1000000000000000000/a[i]){
            ans=ans*a[i];
          }

          else {
            ans=-1;
            break;
          }
          cout<< ans << endl;
      }



return 0;
}
